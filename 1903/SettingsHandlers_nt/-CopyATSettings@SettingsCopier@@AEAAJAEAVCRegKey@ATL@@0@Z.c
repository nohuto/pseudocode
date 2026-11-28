/*
 * XREFs of ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801F92FC
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801F95A4 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z @ 0x1800A9734 (--$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800AAB40 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800AABA8 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800ABA5C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x1801036B0 (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801F5C2C (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 */

__int64 __fastcall SettingsCopier::CopyATSettings(SettingsCopier *this, HKEY *a2, HKEY *a3)
{
  _QWORD *v7; // rcx
  bool i; // zf
  LPCWSTR **Next; // rax
  LPCWSTR *v10; // rbx
  const WCHAR *v11; // r8
  HKEY v12; // rdx
  unsigned __int16 *v13; // r9
  DWORD j; // edi
  void *v15; // rbx
  LSTATUS v16; // eax
  LPBYTE lpData; // [rsp+30h] [rbp-D0h]
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchValueName; // [rsp+44h] [rbp-BCh] BYREF
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  size_t Size; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v22; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey[3]; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v24[3]; // [rsp+78h] [rbp-88h] BYREF
  WCHAR ValueName[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( RegDeleteTreeW(*a3, 0LL) )
    return 2147500037LL;
  v7 = *(_QWORD **)ATManager::GetAccommodations(*(_QWORD *)this);
  v22 = v7;
  for ( i = v7 == 0LL; !i; i = v22 == 0LL )
  {
    Next = (LPCWSTR **)ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
                         (__int64)v7,
                         &v22);
    v10 = *Next;
    if ( *((_DWORD *)*Next + 17) )
    {
      v11 = *v10;
      v12 = *a2;
      memset(hKey, 0, sizeof(hKey));
      memset(v24, 0, sizeof(v24));
      if ( !(unsigned int)ATL::CRegKey::Open(hKey, v12, v11, 0x20019u)
        && !(unsigned int)ATL::CRegKey::Create(v24, *a3, *v10, v13, 1u, 0x2001Fu, (HKEY)lpData, &cchValueName) )
      {
        for ( j = 0; ; ++j )
        {
          cchValueName = 260;
          v15 = 0LL;
          cbData = 0;
          v16 = RegEnumValueW(hKey[0], j, ValueName, &cchValueName, 0LL, &Type, 0LL, &cbData);
          if ( !v16 || v16 == 234 )
          {
            Size = 0LL;
            if ( (int)ATL::AtlMultiply<unsigned __int64>(&Size, cbData, 1uLL) < 0 || (v15 = malloc(Size)) == 0LL )
            {
              free(v15);
              ATL::CRegKey::Close(v24);
              ATL::CRegKey::Close(hKey);
              return 2147942414LL;
            }
            cchValueName = 260;
            v16 = RegEnumValueW(hKey[0], j, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)v15, &cbData);
          }
          if ( v16 )
          {
            if ( v16 == 259 || j > 0x64 )
            {
              free(v15);
              break;
            }
          }
          else
          {
            RegSetValueExW(v24[0], ValueName, 0, Type, (const BYTE *)v15, cbData);
          }
          free(v15);
        }
      }
      ATL::CRegKey::Close(v24);
      ATL::CRegKey::Close(hKey);
    }
  }
  return 0LL;
}
