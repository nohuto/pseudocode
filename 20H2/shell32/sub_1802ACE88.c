/*
 * XREFs of sub_1802ACE88 @ 0x1802ACE88
 * Callers:
 *     sub_1802ACAAC @ 0x1802ACAAC (sub_1802ACAAC.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1802ACD04 @ 0x1802ACD04 (sub_1802ACD04.c)
 *     sub_1802ACDB0 @ 0x1802ACDB0 (sub_1802ACDB0.c)
 */

__int64 __fastcall sub_1802ACE88(__int64 a1, HMENU a2, UINT a3, UINT a4, HKEY hKey)
{
  UINT v6; // ebx
  __int64 v7; // r13
  _DWORD *v8; // rsi
  DWORD v9; // r12d
  BOOL inserted; // r15d
  int v11; // r13d
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // edi
  __int64 v18; // rax
  int v19; // eax
  UINT v20; // edx
  DWORD v22; // [rsp+30h] [rbp-D0h]
  _BOOL8 v24; // [rsp+40h] [rbp-C0h]
  HKEY v26; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v27; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  MENUITEMINFOW mi; // [rsp+70h] [rbp-90h] BYREF
  CLSID pclsid; // [rsp+C0h] [rbp-40h] BYREF
  int v31; // [rsp+D0h] [rbp-30h]
  CLSID v32; // [rsp+D4h] [rbp-2Ch] BYREF
  WCHAR SubKey[32]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Name[264]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR psz[264]; // [rsp+340h] [rbp+240h] BYREF
  WCHAR v36[264]; // [rsp+550h] [rbp+450h] BYREF
  _WORD v37[264]; // [rsp+760h] [rbp+660h] BYREF

  v6 = a3;
  v7 = a1;
  if ( a3 <= a4 )
  {
    v8 = sub_180069C30(36, 1);
    if ( v8 )
    {
      if ( !RegOpenKeyExW(hKey, L"Static", 0, 0x2000000u, &phkResult) )
      {
        v9 = 0;
        v22 = 0;
        inserted = 0;
        if ( !RegEnumKeyW(phkResult, 0, Name, 0x104u) )
        {
          do
          {
            if ( !RegOpenKeyExW(phkResult, Name, 0, 0x2000000u, &v27) )
            {
              v24 = StrCmpICW(Name, L"WebSearch") == 0;
              if ( sub_1800B0A1C(v27, 0LL, 0LL, 2u, psz, 0x104u) >= 0 )
              {
                v11 = 0;
                sub_180056860((char *)SubKey, 32LL, (const char *)L"%d", 0LL);
                if ( !RegOpenKeyExW(v27, SubKey, 0, 0x2000000u, &v26) )
                {
                  while ( 1 )
                  {
                    if ( (int)sub_1802ACD04((__int64)v26, v12, v37) < 0 )
                      goto LABEL_34;
                    SHCLSIDFromString(psz, &pclsid);
                    v31 = v11;
                    if ( sub_1800B0A1C(v26, L"SearchGUID", 0LL, 2u, v36, 0x104u) < 0 )
                      v32 = stru_180602260;
                    else
                      SHCLSIDFromString(v36, &v32);
                    v13 = *(_QWORD *)&v32.Data1;
                    v14 = *(_QWORD *)v32.Data4;
                    v15 = *(_QWORD *)&v32.Data1 - 0x11D1B524996E1EB1LL;
                    if ( *(_QWORD *)&v32.Data1 == 0x11D1B524996E1EB1LL )
                      v15 = *(_QWORD *)v32.Data4 - 0x7DA68BC9A0002091LL;
                    if ( !v15 )
                    {
                      if ( !SHRestricted(REST_HASFINDCOMPUTERS) )
                        goto LABEL_35;
                      v14 = *(_QWORD *)v32.Data4;
                      v13 = *(_QWORD *)&v32.Data1;
                    }
                    v16 = v13 - 0x11D18DF9169A0691LL;
                    if ( v13 == 0x11D18DF9169A0691LL )
                      v16 = v14 - 0x135DD74FC000C4A1LL;
                    if ( v16 )
                    {
                      v17 = 0;
                      goto LABEL_23;
                    }
                    v17 = 1;
                    if ( !SHRestricted(REST_NOFIND) )
                    {
                      v14 = *(_QWORD *)v32.Data4;
                      v13 = *(_QWORD *)&v32.Data1;
LABEL_23:
                      v18 = v13 - 0x11D1B78BD515F311LL;
                      if ( !v18 )
                        v18 = v14 - 0x7DA68BC9A0002391LL;
                      if ( !v18 )
                        goto LABEL_35;
                      if ( (unsigned int)sub_1800A25B0((__int64)v8, 0x7FFFFFFF, &pclsid) != -1 )
                      {
                        memset(&mi, 0, sizeof(mi));
                        mi.fType = 0;
                        mi.cbSize = 80;
                        mi.fMask = 354;
                        mi.wID = v6;
                        v19 = sub_1802ACDB0(v26);
                        mi.dwTypeData = v37;
                        mi.dwItemData = v19;
                        if ( inserted || !v17 )
                        {
                          v20 = 0x7FFFFFFF;
                          if ( v24 )
                            v20 = inserted;
                          InsertMenuItemW(a2, v20, 1, &mi);
                        }
                        else
                        {
                          inserted = InsertMenuItemW(a2, 0, 1, &mi);
                        }
                        if ( ++v6 > a4 )
                        {
LABEL_36:
                          v9 = v22;
                          break;
                        }
                      }
LABEL_34:
                      RegCloseKey(v26);
                    }
LABEL_35:
                    sub_180056860((char *)SubKey, 32LL, (const char *)L"%d", (unsigned int)++v11);
                    if ( RegOpenKeyExW(v27, SubKey, 0, 0x2000000u, &v26) )
                      goto LABEL_36;
                  }
                }
              }
              RegCloseKey(v27);
            }
            v22 = ++v9;
          }
          while ( !RegEnumKeyW(phkResult, v9, Name, 0x104u) );
          v7 = a1;
        }
        RegCloseKey(phkResult);
      }
      *(_QWORD *)(v7 + 32) = v8;
    }
  }
  return v6;
}
