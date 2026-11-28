/*
 * XREFs of GetExtensionProgIds @ 0x180024870
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x1800245A4 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180024BC0 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     AppendStrings @ 0x18003F6DC (AppendStrings.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18003FD18 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003FF8C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x180040004 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800402B8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180040334 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x1800404A8 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall GetExtensionProgIds(
        void *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        unsigned __int16 *a5)
{
  HKEY v8; // rdx
  PCWSTR *v9; // rbx
  int appended; // eax
  int v11; // edi
  unsigned int v12; // r12d
  struct _FILETIME *v13; // r9
  int v15; // eax
  unsigned int v16; // r13d
  unsigned __int16 *v17; // rsi
  int v18; // eax
  struct _FILETIME *v19; // r9
  const unsigned __int16 *v20; // r8
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  HKEY v29; // [rsp+20h] [rbp-60h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-58h] BYREF
  __int64 v31; // [rsp+30h] [rbp-50h] BYREF
  PVOID P; // [rsp+38h] [rbp-48h]
  int v33; // [rsp+40h] [rbp-40h]
  __int64 v34; // [rsp+48h] [rbp-38h] BYREF
  PVOID v35; // [rsp+50h] [rbp-30h]
  int v36; // [rsp+58h] [rbp-28h]
  _QWORD v37[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  PVOID v40; // [rsp+B8h] [rbp+38h] BYREF

  if ( !a2 || !*a2 )
  {
    v23 = 443LL;
    goto LABEL_68;
  }
  if ( !a3 || !*a3 )
  {
    v23 = 444LL;
    goto LABEL_68;
  }
  if ( !a4 )
  {
    v23 = 445LL;
LABEL_68:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL,
      (int)v29);
    return 2147942487LL;
  }
  if ( !a5 )
  {
    if ( !*a4 )
      goto LABEL_8;
    goto LABEL_54;
  }
  if ( !*a4 )
  {
LABEL_54:
    v23 = 446LL;
    goto LABEL_68;
  }
LABEL_8:
  v40 = 0LL;
  hKey = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, (void **)&hKey);
  v8 = hKey;
  if ( hKey )
  {
    *(_QWORD *)hKey = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_DWORD *)v8 + 4) = 0;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(&v40);
  v9 = (PCWSTR *)v40;
  if ( !v40 )
  {
    v11 = -2147024882;
    v24 = 451LL;
    v25 = 2147942414LL;
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v25,
      (int)v29);
    goto LABEL_19;
  }
  appended = AppendStrings(
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepository\\Extensions",
               a2,
               a3);
  v11 = appended;
  if ( appended < 0 )
  {
    v25 = (unsigned int)appended;
    v24 = 452LL;
    goto LABEL_58;
  }
  v36 = 0;
  v34 = 0LL;
  v35 = 0LL;
  v29 = 0LL;
  v37[1] = &v34;
  v12 = 1;
  v37[0] = &Common::StringBufferBuilder::`vftable';
  v37[2] = &v34;
  v11 = Common::RegistryKey::Open((Common::RegistryKey *)&v29, HKEY_LOCAL_MACHINE, v9[1], 0x20119u);
  if ( (unsigned int)(v11 + 2147024894) <= 1 )
  {
LABEL_13:
    if ( !a5 )
      goto LABEL_14;
    v20 = &word_1801874D4;
    if ( v35 )
      v20 = (const unsigned __int16 *)v35;
    v21 = StringCchCopyW(a5, *a4, v20);
    v11 = v21;
    if ( v21 >= 0 )
    {
LABEL_14:
      *a4 = v12;
      v11 = 0;
      goto LABEL_15;
    }
    v27 = (unsigned int)v21;
    v28 = 494LL;
    goto LABEL_65;
  }
  if ( v11 < 0 )
  {
    v27 = (unsigned int)v11;
    v28 = 462LL;
LABEL_65:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v27,
      (int)v29);
    goto LABEL_15;
  }
  v33 = 0;
  v31 = 0LL;
  P = 0LL;
  v15 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v29, 0, (struct Common::StringBuffer *)&v31, v13);
  v11 = v15;
  v16 = 1;
  if ( v15 < 0 )
  {
    if ( v15 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D3,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v15,
        (int)v29);
      v17 = (unsigned __int16 *)P;
      goto LABEL_51;
    }
LABEL_31:
    if ( P )
      Common::GlobalHeap::Free(P);
    goto LABEL_13;
  }
  while ( 1 )
  {
    v17 = (unsigned __int16 *)P;
    hKey = 0LL;
    v18 = Common::RegistryKey::OpenSubKey(
            (Common::RegistryKey *)&v29,
            (const unsigned __int16 *)P,
            0x20119u,
            (struct Common::AutoHandleHKEY *)&hKey);
    v11 = v18;
    if ( v18 < 0 )
    {
      v26 = 471LL;
      goto LABEL_47;
    }
    LOBYTE(v40) = 0;
    v18 = CheckIfProgIdExistsForUser((struct Common::RegistryKey *)&hKey, a1, (bool *)&v40);
    v11 = v18;
    if ( v18 < 0 )
    {
      v26 = 474LL;
      goto LABEL_47;
    }
    if ( (_BYTE)v40 )
    {
      v12 += v31 + 1;
      if ( a5 )
        break;
    }
LABEL_27:
    v11 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v29, v16++, (struct Common::StringBuffer *)&v31, v19);
    if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E8,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v11,
        (int)v29);
      v17 = (unsigned __int16 *)P;
      goto LABEL_49;
    }
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( v11 < 0 )
      goto LABEL_31;
  }
  if ( v12 <= *a4 )
  {
    v18 = Common::StringBuilder::AppendString((Common::StringBuilder *)v37, v17);
    v11 = v18;
    if ( v18 < 0 )
    {
      v26 = 482LL;
      goto LABEL_47;
    }
    v18 = Common::StringBuilder::AppendChar((Common::StringBuilder *)v37, 0xAu);
    v11 = v18;
    if ( v18 < 0 )
    {
      v26 = 483LL;
LABEL_47:
      v22 = (unsigned int)v18;
      goto LABEL_48;
    }
    goto LABEL_27;
  }
  v11 = -2147024662;
  v26 = 481LL;
  v22 = 2147942634LL;
LABEL_48:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v22,
    (int)v29);
LABEL_49:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_51:
  if ( v17 )
    Common::GlobalHeap::Free(v17);
LABEL_15:
  if ( (unsigned __int64)v29 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v29);
  if ( v35 )
    Common::GlobalHeap::Free(v35);
LABEL_19:
  if ( v9 )
    Common::StringBuffer::`scalar deleting destructor'(v9, 1u);
  return (unsigned int)v11;
}
