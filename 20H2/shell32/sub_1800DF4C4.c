/*
 * XREFs of sub_1800DF4C4 @ 0x1800DF4C4
 * Callers:
 *     sub_1800DF480 @ 0x1800DF480 (sub_1800DF480.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800E04BC @ 0x1800E04BC (sub_1800E04BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_1800DF4C4(char a1, __int64 a2)
{
  DWORD v2; // edi
  const WCHAR *v3; // rbx
  LSTATUS result; // eax
  HLOCAL v7; // rax
  DWORD v8; // ecx
  int v9; // r9d
  _QWORD *v10; // rax
  _DWORD *v11; // rbx
  _BYTE *v12; // rcx
  DWORD pcbData; // [rsp+30h] [rbp-20h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-18h] BYREF
  int pvData; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  v3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder";
  if ( a1 || (unsigned int)sub_1800E04BC() )
    v3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder (Wow64)";
  result = RegOpenKeyExW(HKEY_CURRENT_USER, v3, 0, 0x20019u, &hkey);
  if ( !result )
  {
    pvData = 0;
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"Presentation LCID", 0LL, 0LL, &pvData, &pcbData)
      && pvData == GetUserDefaultUILanguage()
      && !SHQueryValueExW(hkey, L"Presentation Cache", 0LL, 0LL, 0LL, &pcbData) )
    {
      if ( pcbData )
      {
        v7 = LocalAlloc(0x40u, pcbData);
        *(_QWORD *)(a2 + 16) = v7;
        if ( v7 )
        {
          if ( !SHQueryValueExW(hkey, L"Presentation Cache", 0LL, 0LL, v7, &pcbData) )
          {
            if ( a1 || (v12 = *(_BYTE **)(a2 + 16), (v12[4] & 2) != 0) )
            {
              v8 = 0;
              if ( pcbData )
              {
                while ( 1 )
                {
                  v9 = *(_DWORD *)(v8 + *(_QWORD *)(a2 + 16));
                  if ( (unsigned int)(v9 - 36) > 0x810 )
                    break;
                  v8 += v9;
                  if ( v8 > pcbData )
                    break;
                  if ( v8 >= pcbData )
                    goto LABEL_15;
                }
                LocalFree(*(HLOCAL *)(a2 + 16));
                *(_QWORD *)(a2 + 16) = 0LL;
              }
LABEL_15:
              if ( *(_QWORD *)(a2 + 16) )
              {
                v10 = sub_1800A86B0(32);
                *(_QWORD *)(a2 + 24) = v10;
                if ( v10 )
                {
                  if ( pcbData )
                  {
                    do
                    {
                      v11 = (_DWORD *)(*(_QWORD *)(a2 + 16) + v2);
                      v11[1] |= 1u;
                      sub_18009ED20(*(_QWORD *)(a2 + 24), 0x7FFFFFFF, (__int64)v11);
                      v2 += *v11;
                    }
                    while ( v2 < pcbData );
                    v10 = *(_QWORD **)(a2 + 24);
                  }
                  *(_DWORD *)(a2 + 32) = *(_DWORD *)v10;
                }
              }
            }
            else
            {
              LocalFree(v12);
              *(_QWORD *)(a2 + 16) = 0LL;
            }
          }
        }
      }
    }
    return RegCloseKey(hkey);
  }
  return result;
}
