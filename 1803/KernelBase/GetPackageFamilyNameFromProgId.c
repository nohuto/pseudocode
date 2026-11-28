/*
 * XREFs of GetPackageFamilyNameFromProgId @ 0x1800C93F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180024BC0 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegEnumValueW @ 0x18002EA40 (RegEnumValueW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     AppendStrings @ 0x18003F6DC (AppendStrings.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003FF8C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x1800404A8 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180041770 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180041AE0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall GetPackageFamilyNameFromProgId(unsigned __int16 *a1, _DWORD *a2, void *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _QWORD *v8; // rdx
  __int64 v9; // rbx
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r9
  int appended; // eax
  LSTATUS v14; // eax
  __int64 v15; // rdx
  LSTATUS v16; // eax
  int v17; // edx
  bool v18; // sf
  DWORD cchValueName[2]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  void *v22; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v23[60]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueName[128]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  if ( !a1 )
  {
    v6 = -2147467261;
    v7 = 512LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v6);
    return v6;
  }
  if ( !*a1 )
  {
    v7 = 513LL;
LABEL_38:
    v6 = -2147024809;
    goto LABEL_39;
  }
  if ( !a2 || !*a2 )
  {
    v7 = 514LL;
    goto LABEL_38;
  }
  if ( !a3 )
  {
    v7 = 515LL;
    goto LABEL_38;
  }
  *(_QWORD *)cchValueName = 0LL;
  v22 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v22);
  v8 = v22;
  if ( v22 )
  {
    *(_QWORD *)v22 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    *((_DWORD *)v8 + 4) = 0;
  }
  else
  {
    v8 = 0LL;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
    (PVOID *)cchValueName,
    v8);
  v9 = *(_QWORD *)cchValueName;
  if ( *(_QWORD *)cchValueName )
  {
    appended = AppendStrings(
                 L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepos"
                  "itory\\Extensions",
                 L"ProgIDs",
                 a1,
                 (__int64 *)cchValueName);
    v10 = appended;
    if ( appended < 0 )
    {
      v12 = (unsigned int)appended;
      v11 = 520LL;
      goto LABEL_16;
    }
    hKey = 0LL;
    v14 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, *(PCWSTR *)(v9 + 8), 0x20119u);
    v10 = v14;
    if ( v14 > 0 )
      v10 = (unsigned __int16)v14 | 0x80070000;
    if ( v10 >= 0 )
    {
      memset_0(ValueName, 0, sizeof(ValueName));
      cchValueName[0] = 128;
      v16 = RegEnumValueW(hKey, 0, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
      v10 = v16;
      if ( v16 > 0 )
        v10 = (unsigned __int16)v16 | 0x80070000;
      if ( v10 >= 0 )
      {
        memset_0(v23, 0, sizeof(v23));
        cchValueName[0] = 240;
        v10 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                ValueName,
                v17,
                cchValueName,
                v23);
        if ( !v10 )
          v10 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
                  (__int64)v23,
                  a2,
                  a3);
        v18 = v10 < 0;
        if ( v10 > 0 )
        {
          v10 = (unsigned __int16)v10 | 0x80070000;
          v18 = v10 < 0;
        }
        if ( !v18 )
          goto LABEL_32;
        v15 = 529LL;
      }
      else
      {
        v15 = 528LL;
      }
    }
    else
    {
      v15 = 524LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v10);
LABEL_32:
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_34;
  }
  v10 = -2147024882;
  v11 = 519LL;
  v12 = 2147942414LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v12);
LABEL_34:
  if ( v9 )
    Common::StringBuffer::`scalar deleting destructor'((_QWORD *)v9, 1);
  return (unsigned int)v10;
}
