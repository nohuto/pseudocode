/*
 * XREFs of sub_18043F3B8 @ 0x18043F3B8
 * Callers:
 *     SHELL32_CMountPoint_ProcessAutoRunFile_0 @ 0x18043E92C (SHELL32_CMountPoint_ProcessAutoRunFile_0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_18043F3B8(__int64 a1, WCHAR *a2)
{
  int result; // eax
  WCHAR *v5; // rbx
  __int64 v6; // rax
  WCHAR *v7; // rcx
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  char *v12; // r9
  WCHAR v13; // dx
  WCHAR *v14; // rax
  LPWSTR ArgsW; // rax
  WCHAR FileName[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp+130h] BYREF

  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 624LL))(a1);
  if ( result )
  {
    result = sub_180055790(pszPath, 260LL, (__int64)a2);
    if ( result >= 0 )
    {
      PathRemoveArgsW(pszPath);
      PathUnquoteSpacesW(pszPath);
      result = PathIsRelativeW(pszPath);
      if ( result )
      {
        v5 = pszPath;
        result = sub_180055790(FileName, 260LL, a1 + 52);
        if ( result >= 0 )
        {
          if ( pszPath[0] == 46 )
          {
            do
            {
              if ( v5[1] != 46 || v5[2] != 92 && v5[2] != 47 )
                break;
              v5 += 3;
            }
            while ( *v5 == 46 );
          }
          result = sub_18007B840(FileName, 260LL, (__int64)v5);
          if ( result >= 0 )
          {
            if ( GetFileAttributesW(FileName) != -1 )
              goto LABEL_28;
            v6 = 260LL;
            v7 = FileName;
            do
            {
              if ( !*v7 )
                break;
              ++v7;
              --v6;
            }
            while ( v6 );
            if ( v6 )
              v8 = 260 - v6;
            else
              v8 = 0LL;
            if ( v6 )
            {
              v9 = &FileName[v8];
              v10 = 260 - v8;
              if ( v8 != 260 )
              {
                v11 = 2147483646LL;
                v12 = (char *)((char *)L".exe" - (char *)v9);
                do
                {
                  if ( !v11 )
                    break;
                  v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
                  if ( !v13 )
                    break;
                  *v9 = v13;
                  --v11;
                  ++v9;
                  --v10;
                }
                while ( v10 );
              }
              v14 = v9 - 1;
              if ( v10 )
                v14 = v9;
              *v14 = 0;
            }
            result = GetFileAttributesW(FileName);
            if ( result != -1 )
            {
LABEL_28:
              PathQuoteSpacesW(FileName);
              ArgsW = PathGetArgsW(a2);
              if ( ArgsW )
              {
                if ( *ArgsW )
                  sub_18007B840(FileName, 260LL, (__int64)(ArgsW - 1));
              }
              return sub_180055790(a2, 260LL, (__int64)FileName);
            }
          }
        }
      }
    }
  }
  return result;
}
