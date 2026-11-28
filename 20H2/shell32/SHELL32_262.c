/*
 * XREFs of SHELL32_262 @ 0x1802B0A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802AFC38 @ 0x1802AFC38 (sub_1802AFC38.c)
 *     sub_1802AFF6C @ 0x1802AFF6C (sub_1802AFF6C.c)
 *     sub_1802B02AC @ 0x1802B02AC (sub_1802B02AC.c)
 *     sub_1802B04F4 @ 0x1802B04F4 (sub_1802B04F4.c)
 *     sub_18051BBF8 @ 0x18051BBF8 (sub_18051BBF8.c)
 */

__int64 __fastcall SHELL32_262(WCHAR *SourceString, int a2, const WCHAR *a3)
{
  signed int v6; // ebx
  WCHAR *v8; // r14
  signed int LastError; // eax
  __int64 v10; // rax
  DWORD v11; // edi
  DWORD TempPathW; // eax
  __int64 v13; // rcx
  WCHAR *v14; // rax
  __int64 v15; // rax
  WCHAR *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r9
  char *v19; // rax
  WCHAR v20; // r10
  WCHAR *v21; // rax
  bool v22; // zf
  __int64 v23; // rcx
  WCHAR *v24; // rax
  __int64 v25; // rax
  WCHAR *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  char *v29; // rax
  WCHAR v30; // r9
  WCHAR *v31; // rax
  signed int v32; // eax
  LPVOID v33; // rbx
  __int64 (__fastcall *v34)(LPVOID, const WCHAR *, int *, LPVOID *, LPVOID *); // rdi
  WCHAR *v35; // rdx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v37; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  ULONG nSize; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v42[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR NameBuffer[520]; // [rsp+470h] [rbp+370h] BYREF
  char v44; // [rsp+880h] [rbp+780h] BYREF

  if ( (unsigned int)SHCORE_190(&unk_1806018A0) )
    return (unsigned int)-2147023636;
  memset(Buffer, 0, 0x208uLL);
  if ( a2 )
    return 2147942487LL;
  if ( SourceString )
  {
    v8 = NameBuffer;
  }
  else
  {
    nSize = 513;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    SourceString = NameBuffer;
    v8 = (WCHAR *)&v44;
  }
  v6 = sub_1802AFF6C((__int64)SourceString, v8, 0x201u);
  if ( v6 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( SourceString[v10] );
    v11 = 252 - v10;
    TempPathW = GetTempPathW(252 - v10, Buffer);
    if ( !TempPathW || TempPathW > v11 )
      v6 = -2147024894;
    if ( !v6 )
    {
      if ( a3 )
      {
        if ( (unsigned int)PathFileExistsAndAttributesW(a3, 0LL) )
        {
          PathCchAppend(Buffer, 0x104uLL, v8);
          v13 = 260LL;
          v14 = Buffer;
          do
          {
            if ( !*v14 )
              break;
            ++v14;
            --v13;
          }
          while ( v13 );
          v6 = v13 == 0 ? 0x80070057 : 0;
          if ( v13 )
            v15 = 260 - v13;
          else
            v15 = 0LL;
          if ( v13 )
          {
            v16 = &Buffer[v15];
            v17 = 260 - v15;
            if ( v15 != 260 )
            {
              v18 = 2147483646LL;
              v19 = (char *)((char *)L".tmp" - (char *)v16);
              do
              {
                if ( !v18 )
                  break;
                v20 = *(WCHAR *)((char *)v16 + (_QWORD)v19);
                if ( !v20 )
                  break;
                *v16 = v20;
                --v18;
                ++v16;
                --v17;
              }
              while ( v17 );
            }
            v21 = v16 - 1;
            if ( v17 )
              v21 = v16;
            v6 = v17 == 0 ? 0x8007007A : 0;
            *v21 = 0;
          }
          v22 = v6 == 0;
          if ( v6 < 0 )
            goto LABEL_60;
          v23 = 260LL;
          v24 = Buffer;
          do
          {
            if ( !*v24 )
              break;
            ++v24;
            --v23;
          }
          while ( v23 );
          v6 = v23 == 0 ? 0x80070057 : 0;
          if ( v23 )
            v25 = 260 - v23;
          else
            v25 = 0LL;
          if ( v23 )
          {
            v26 = &Buffer[v25];
            v27 = 260 - v25;
            if ( v25 != 260 )
            {
              v28 = 2147483646LL;
              v29 = (char *)((char *)L".bmp" - (char *)v26);
              do
              {
                if ( !v28 )
                  break;
                v30 = *(WCHAR *)((char *)v26 + (_QWORD)v29);
                if ( !v30 )
                  break;
                *v26 = v30;
                --v28;
                ++v26;
                --v27;
              }
              while ( v27 );
            }
            v31 = v26 - 1;
            if ( v27 )
              v31 = v26;
            v6 = v27 == 0 ? 0x8007007A : 0;
            *v31 = 0;
          }
          v22 = v6 == 0;
          if ( v6 < 0 )
            goto LABEL_60;
          if ( !lstrcmpiW(a3, Buffer) )
            return 1;
          v6 = sub_18051BBF8(a3, Buffer);
        }
        else
        {
          v32 = GetLastError();
          v6 = v32;
          if ( v32 > 0 )
            v6 = (unsigned __int16)v32 | 0x80070000;
        }
      }
      else
      {
        v6 = 0;
      }
      v22 = v6 == 0;
LABEL_60:
      if ( v22 )
      {
        memset(v42, 0, 0x208uLL);
        if ( !a3 )
          goto LABEL_76;
        if ( PathIsUNCW(a3) || (unsigned int)sub_1802B04F4(a3) )
        {
          v6 = sub_180055790(v42, 260LL, (__int64)a3);
        }
        else
        {
          ppv = 0LL;
          sub_18001D3AC((__int64 *)&ppv);
          if ( CoCreateInstance(&stru_18064FF18, 0LL, 1u, &stru_180630258, &ppv) < 0 )
            goto LABEL_72;
          v33 = ppv;
          v37 = 0LL;
          pv = 0LL;
          v40 = 1179817;
          v34 = *(__int64 (__fastcall **)(LPVOID, const WCHAR *, int *, LPVOID *, LPVOID *))(*(_QWORD *)ppv + 72LL);
          sub_180058D2C(&pv, 0LL);
          sub_180058D2C(&v37, 0LL);
          v6 = v34(v33, a3, &v40, &v37, &pv);
          if ( v6 >= 0 )
            v6 = sub_180056860((char *)v42, 260LL, (const char *)L"\\\\%s\\%s", v37, pv);
          if ( pv )
            CoTaskMemFree(pv);
          if ( v37 )
            CoTaskMemFree(v37);
          if ( v6 < 0 )
LABEL_72:
            v6 = sub_180055790(v42, 260LL, (__int64)a3);
          sub_18001D3AC((__int64 *)&ppv);
        }
        if ( v6 >= 0 )
        {
LABEL_76:
          v35 = Buffer;
          if ( !a3 )
            v35 = 0LL;
          v6 = sub_1802AFC38(SourceString, v35, (__int64)v42);
          if ( v6 >= 0 )
            sub_1802B02AC((__int64)SourceString);
        }
        if ( a3 )
          DeleteFileW(Buffer);
      }
    }
  }
  return (unsigned int)v6;
}
