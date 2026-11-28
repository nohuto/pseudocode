/*
 * XREFs of ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x18043E9D8
 * Callers:
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x18043DF4C (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180049DB0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMountPoint::_QualifyCommandToDrive(CMountPoint *this, unsigned __int16 *a2)
{
  WCHAR *v4; // rbx
  __int64 v5; // rax
  WCHAR *v6; // rcx
  __int64 v7; // rdx
  WCHAR *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  char *v11; // r9
  WCHAR v12; // dx
  WCHAR *v13; // rax
  LPWSTR ArgsW; // rax
  WCHAR FileName[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp+130h] BYREF

  if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
  {
    if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)a2) >= 0 )
    {
      PathRemoveArgsW(pszPath);
      PathUnquoteSpacesW(pszPath);
      if ( PathIsRelativeW(pszPath) )
      {
        v4 = pszPath;
        if ( (int)StringCchCopyW((char *)FileName, 260LL, (char *)this + 52) >= 0 )
        {
          if ( pszPath[0] == 46 )
          {
            do
            {
              if ( v4[1] != 46 || v4[2] != 92 && v4[2] != 47 )
                break;
              v4 += 3;
            }
            while ( *v4 == 46 );
          }
          if ( (int)StringCchCatW(FileName, 260LL, (char *)v4) >= 0 )
          {
            if ( GetFileAttributesW(FileName) != -1 )
              goto LABEL_28;
            v5 = 260LL;
            v6 = FileName;
            do
            {
              if ( !*v6 )
                break;
              ++v6;
              --v5;
            }
            while ( v5 );
            if ( v5 )
              v7 = 260 - v5;
            else
              v7 = 0LL;
            if ( v5 )
            {
              v8 = &FileName[v7];
              v9 = 260 - v7;
              if ( v7 != 260 )
              {
                v10 = 2147483646LL;
                v11 = (char *)((char *)L".exe" - (char *)v8);
                do
                {
                  if ( !v10 )
                    break;
                  v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
                  if ( !v12 )
                    break;
                  *v8 = v12;
                  --v10;
                  ++v8;
                  --v9;
                }
                while ( v9 );
              }
              v13 = v8 - 1;
              if ( v9 )
                v13 = v8;
              *v13 = 0;
            }
            if ( GetFileAttributesW(FileName) != -1 )
            {
LABEL_28:
              PathQuoteSpacesW(FileName);
              ArgsW = PathGetArgsW(a2);
              if ( ArgsW )
              {
                if ( *ArgsW )
                  StringCchCatW(FileName, 260LL, (char *)ArgsW - 2);
              }
              StringCchCopyW((char *)a2, 260LL, (char *)FileName);
            }
          }
        }
      }
    }
  }
}
