/*
 * XREFs of ExtensionProgIdExists @ 0x180024460
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x1800245A4 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180024BC0 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     AppendStrings @ 0x18003F6DC (AppendStrings.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003FF8C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x1800404A8 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ExtensionProgIdExists(void *a1, unsigned __int16 *a2, _DWORD *a3)
{
  _QWORD *v6; // rdx
  PCWSTR *v7; // rbx
  int appended; // eax
  int v9; // edi
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r9
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  void *v17; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  PVOID P; // [rsp+68h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+48h] BYREF

  if ( !a2 || !*a2 )
  {
    v12 = 402LL;
    goto LABEL_28;
  }
  if ( !a3 )
  {
    v12 = 403LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL,
      (int)v17);
    return 2147942487LL;
  }
  *a3 = 0;
  P = 0LL;
  v17 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v17);
  v6 = v17;
  if ( v17 )
  {
    *(_QWORD *)v17 = 0LL;
    v6[1] = 0LL;
    v6[2] = 0LL;
    *((_DWORD *)v6 + 4) = 0;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(&P);
  v7 = (PCWSTR *)P;
  if ( P )
  {
    appended = AppendStrings(
                 L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepos"
                  "itory\\Extensions",
                 L"ProgIDs",
                 a2);
    v9 = appended;
    if ( appended >= 0 )
    {
      hKey = 0LL;
      v9 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, v7[1], 0x20119u);
      if ( (unsigned int)(v9 + 2147024894) > 1 )
      {
        if ( v9 < 0 )
        {
          v15 = (unsigned int)v9;
          v16 = 419LL;
        }
        else
        {
          LOBYTE(P) = 0;
          v10 = CheckIfProgIdExistsForUser((struct Common::RegistryKey *)&hKey, a1, (bool *)&P);
          v9 = v10;
          if ( v10 >= 0 )
          {
            if ( (_BYTE)P )
              *a3 = 1;
            goto LABEL_13;
          }
          v15 = (unsigned int)v10;
          v16 = 422LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)v15,
          (int)v17);
LABEL_14:
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        goto LABEL_16;
      }
LABEL_13:
      v9 = 0;
      goto LABEL_14;
    }
    v14 = (unsigned int)appended;
    v13 = 410LL;
  }
  else
  {
    v9 = -2147024882;
    v13 = 409LL;
    v14 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v14,
    (int)v17);
LABEL_16:
  if ( v7 )
    Common::StringBuffer::`scalar deleting destructor'(v7, 1u);
  return (unsigned int)v9;
}
