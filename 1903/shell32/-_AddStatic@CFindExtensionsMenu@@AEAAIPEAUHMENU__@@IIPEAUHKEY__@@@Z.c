/*
 * XREFs of ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x18027D034
 * Callers:
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x18027CC64 (-Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z.c)
 * Callees:
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRestricted @ 0x18005B9E0 (SHRestricted.c)
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800978F4 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     SHCLSIDFromString @ 0x1800B2F00 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x18027CEB0 (-SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z @ 0x18027CF5C (-Static_ExtractIcon@@YAHPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CFindExtensionsMenu::_AddStatic(CFindExtensionsMenu *this, HMENU a2, UINT a3, UINT a4, HKEY hKey)
{
  UINT v6; // ebx
  CFindExtensionsMenu *v7; // r13
  struct _DSA *v8; // rsi
  DWORD v9; // r12d
  BOOL inserted; // r15d
  int v11; // r13d
  const unsigned __int16 *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // edi
  __int64 v18; // rax
  int Icon; // eax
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
  unsigned __int16 v37[264]; // [rsp+760h] [rbp+660h] BYREF

  v6 = a3;
  v7 = this;
  if ( a3 <= a4 )
  {
    v8 = g_pfn_DSA_Create(36, 1);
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
              if ( SHRegGetStringEx(v27, 0LL, 0LL, 2u, psz, 0x104u) >= 0 )
              {
                v11 = 0;
                StringCchPrintfW(SubKey, 32LL, L"%d", 0LL);
                if ( !RegOpenKeyExW(v27, SubKey, 0, 0x2000000u, &v26) )
                {
                  while ( 1 )
                  {
                    if ( (int)SHLoadLegacyRegUIStringW(v26, v12, v37) < 0 )
                      goto LABEL_34;
                    SHCLSIDFromString(psz, &pclsid);
                    v31 = v11;
                    if ( SHRegGetStringEx(v26, L"SearchGUID", 0LL, 2u, v36, 0x104u) < 0 )
                      v32 = GUID_NULL;
                    else
                      SHCLSIDFromString(v36, &v32);
                    v13 = *(_QWORD *)&v32.Data1;
                    v14 = *(_QWORD *)v32.Data4;
                    v15 = *(_QWORD *)&v32.Data1 - SRCID_SFindComputer;
                    if ( *(_QWORD *)&v32.Data1 == SRCID_SFindComputer )
                      v15 = *(_QWORD *)v32.Data4 - 0x7DA68BC9A0002091LL;
                    if ( !v15 )
                    {
                      if ( !SHRestricted(REST_HASFINDCOMPUTERS) )
                        goto LABEL_35;
                      v14 = *(_QWORD *)v32.Data4;
                      v13 = *(_QWORD *)&v32.Data1;
                    }
                    v16 = v13 - *(_QWORD *)&GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13.Data1;
                    if ( v13 == *(_QWORD *)&GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13.Data1 )
                      v16 = v14 - *(_QWORD *)GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13.Data4;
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
                      v18 = v13 - SRCID_SFindPrinter;
                      if ( !v18 )
                        v18 = v14 - 0x7DA68BC9A0002391LL;
                      if ( !v18 )
                        goto LABEL_35;
                      if ( DSA_InsertItem(v8, 0x7FFFFFFF, &pclsid) != -1 )
                      {
                        memset_0(&mi, 0, sizeof(mi));
                        mi.fType = 0;
                        mi.cbSize = 80;
                        mi.fMask = 354;
                        mi.wID = v6;
                        Icon = Static_ExtractIcon(v26);
                        mi.dwTypeData = v37;
                        mi.dwItemData = Icon;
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
                    StringCchPrintfW(SubKey, 32LL, L"%d", (unsigned int)++v11);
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
          v7 = this;
        }
        RegCloseKey(phkResult);
      }
      *((_QWORD *)v7 + 4) = v8;
    }
  }
  return v6;
}
