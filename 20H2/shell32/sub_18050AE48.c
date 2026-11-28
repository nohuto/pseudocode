/*
 * XREFs of sub_18050AE48 @ 0x18050AE48
 * Callers:
 *     sub_18050B8A0 @ 0x18050B8A0 (sub_18050B8A0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18050B364 @ 0x18050B364 (sub_18050B364.c)
 *     sub_180521408 @ 0x180521408 (sub_180521408.c)
 *     sub_1805215B4 @ 0x1805215B4 (sub_1805215B4.c)
 */

__int64 __fastcall sub_18050AE48(__int64 a1, __int64 a2, _QWORD *a3)
{
  signed int v6; // ebx
  WCHAR *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  WCHAR *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  char *v13; // r9
  WCHAR v14; // ax
  WCHAR *v15; // rax
  __int64 v16; // rcx
  WCHAR *v17; // rax
  __int64 v18; // rax
  WCHAR *v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rdx
  char *v22; // r8
  WCHAR v23; // ax
  WCHAR *v24; // rax
  HANDLE v25; // rax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR FileName[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+270h] [rbp+170h] BYREF

  v6 = -2147024809;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( a1 )
      {
        *a3 = 0LL;
        v6 = sub_180521408(a1, StringSecurityDescriptor);
        if ( v6 >= 0 )
        {
          v6 = sub_1805215B4(FileName);
          if ( v6 >= 0 )
          {
            v7 = FileName;
            v8 = 260LL;
            do
            {
              if ( !*v7 )
                break;
              ++v7;
              --v8;
            }
            while ( v8 );
            v6 = v8 == 0 ? 0x80070057 : 0;
            if ( v8 )
              v9 = 260 - v8;
            else
              v9 = 0LL;
            if ( v8 )
            {
              v10 = &FileName[v9];
              v11 = 260 - v9;
              if ( v9 != 260 )
              {
                v12 = 2147483646LL;
                v13 = (char *)((char *)L"\\" - (char *)v10);
                do
                {
                  if ( !v12 )
                    break;
                  v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
                  if ( !v14 )
                    break;
                  *v10 = v14;
                  --v12;
                  ++v10;
                  --v11;
                }
                while ( v11 );
              }
              v15 = v10 - 1;
              if ( v11 )
                v15 = v10;
              v6 = v11 == 0 ? 0x8007007A : 0;
              *v15 = 0;
            }
            if ( v6 >= 0 )
            {
              v6 = sub_18007B840(FileName, 260LL, (__int64)StringSecurityDescriptor);
              if ( v6 >= 0 )
              {
                v16 = 260LL;
                v17 = FileName;
                do
                {
                  if ( !*v17 )
                    break;
                  ++v17;
                  --v16;
                }
                while ( v16 );
                v6 = v16 == 0 ? 0x80070057 : 0;
                if ( v16 )
                  v18 = 260 - v16;
                else
                  v18 = 0LL;
                if ( v16 )
                {
                  v19 = &FileName[v18];
                  v20 = 260 - v18;
                  if ( 260 != v18 )
                  {
                    v21 = 2147483646LL;
                    v22 = (char *)((char *)L".dat" - (char *)v19);
                    do
                    {
                      if ( !v21 )
                        break;
                      v23 = *(WCHAR *)((char *)v19 + (_QWORD)v22);
                      if ( !v23 )
                        break;
                      *v19 = v23;
                      --v21;
                      ++v19;
                      --v20;
                    }
                    while ( v20 );
                  }
                  v24 = v19 - 1;
                  if ( v20 )
                    v24 = v19;
                  v6 = v20 == 0 ? 0x8007007A : 0;
                  *v24 = 0;
                }
                if ( v6 >= 0 )
                {
                  v6 = sub_18050B364(a1);
                  if ( v6 >= 0 )
                  {
                    SecurityDescriptor = 0LL;
                    v6 = sub_180056860(
                           (char *)StringSecurityDescriptor,
                           256LL,
                           (const char *)L"D:(A;;FA;;;SY)(A;;FA;;;BA)(A;;FRFWSD;;;%s)",
                           a2);
                    if ( v6 >= 0 )
                    {
                      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                              StringSecurityDescriptor,
                              1u,
                              &SecurityDescriptor,
                              0LL) )
                        v6 = sub_180036360();
                      if ( v6 >= 0 )
                      {
                        *(_QWORD *)&SecurityAttributes.nLength = 24LL;
                        *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
                        SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
                        v25 = CreateFileW(FileName, 2u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
                        if ( v25 == (HANDLE)-1LL )
                          v6 = sub_180036360();
                        else
                          *a3 = v25;
                        LocalFree(SecurityDescriptor);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
