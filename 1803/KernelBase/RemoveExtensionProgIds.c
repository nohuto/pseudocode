/*
 * XREFs of RemoveExtensionProgIds @ 0x1800C9690
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180024BC0 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryInfoKeyW @ 0x18002F820 (RegQueryInfoKeyW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     AppendStrings @ 0x18003F6DC (AppendStrings.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18003FD18 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003FF8C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x180040004 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x1800404A8 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     CompareStringOrdinal @ 0x180041190 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180041AE0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegDeleteTreeW @ 0x180056120 (RegDeleteTreeW.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     ??1?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAA@XZ @ 0x1800C8B94 (--1-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V-.c)
 *     ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x1800C8BEC (-Add@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@.c)
 *     DeletePackageFullName @ 0x1800C8C4C (DeletePackageFullName.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x1800C8D6C (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 */

__int64 __fastcall RemoveExtensionProgIds(WCHAR *lpString1)
{
  unsigned int v1; // esi
  WCHAR *v2; // r13
  int v3; // edx
  LSTATUS v4; // eax
  LSTATUS v5; // ebx
  unsigned __int64 v6; // r14
  struct _FILETIME *v7; // r9
  int v8; // eax
  DWORD v9; // r15d
  int v10; // edi
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  const unsigned __int16 *v13; // rbx
  LSTATUS v14; // eax
  struct _FILETIME *v15; // r9
  int v16; // eax
  struct _FILETIME *v17; // r9
  DWORD v18; // r15d
  __int64 v19; // rdx
  unsigned __int16 *v20; // r14
  int v21; // eax
  struct _FILETIME *v22; // r9
  _QWORD *v23; // rdx
  HKEY v24; // rbx
  int appended; // eax
  int v26; // eax
  unsigned __int64 v27; // rbx
  __int64 v28; // r15
  bool v29; // cf
  __int64 v30; // rdx
  LSTATUS v31; // eax
  LSTATUS v32; // eax
  struct _FILETIME *v33; // r9
  int v34; // eax
  unsigned __int16 *v35; // r13
  LSTATUS v36; // eax
  struct _FILETIME *v37; // r9
  unsigned int v38; // r15d
  int InfoKeyW; // eax
  DWORD v40; // ebx
  __int64 v41; // rdx
  struct _FILETIME *v42; // r9
  _QWORD *v43; // rdx
  _QWORD *v44; // rbx
  int v45; // eax
  int v46; // eax
  struct _FILETIME *v47; // r9
  _QWORD *v48; // rdx
  int v49; // eax
  int v50; // eax
  int v51; // ebx
  __int64 v52; // r9
  __int64 v53; // rdx
  HKEY v54; // rcx
  __int64 v55; // r9
  __int64 v56; // rdx
  DWORD cSubKeys[2]; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  HKEY v60; // [rsp+78h] [rbp-90h] BYREF
  PVOID v61; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v62; // [rsp+88h] [rbp-80h]
  HKEY v63; // [rsp+90h] [rbp-78h] BYREF
  HKEY v64; // [rsp+98h] [rbp-70h] BYREF
  void *v65; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-60h] BYREF
  PVOID P; // [rsp+B0h] [rbp-58h]
  int v68; // [rsp+B8h] [rbp-50h]
  _QWORD v69[2]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v70; // [rsp+D0h] [rbp-38h]
  char v71; // [rsp+D8h] [rbp-30h]
  __int64 v72; // [rsp+E0h] [rbp-28h] BYREF
  LPCWCH lpString1a; // [rsp+E8h] [rbp-20h]
  int v74; // [rsp+F0h] [rbp-18h]
  WCHAR *v75; // [rsp+F8h] [rbp-10h]
  __int64 v76; // [rsp+100h] [rbp-8h] BYREF
  PVOID v77; // [rsp+108h] [rbp+0h]
  int v78; // [rsp+110h] [rbp+8h]
  _DWORD v79[60]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v1 = 0;
  v75 = lpString1;
  v2 = lpString1;
  if ( !lpString1
    || (memset_0(v79, 0, sizeof(v79)),
        LODWORD(hKey) = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        v2,
                        v3,
                        (unsigned int *)&hKey,
                        v79)) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v64 = 0LL;
  v4 = Common::RegistryKey::Open(
         &v64,
         HKEY_LOCAL_MACHINE,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepository\\Extensions",
         0x20119u);
  v5 = v4;
  if ( (unsigned int)(v4 + 2147024894) <= 1 )
  {
    v5 = 0;
    goto LABEL_134;
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v4);
LABEL_134:
    v1 = v5;
    goto LABEL_135;
  }
  RtlAcquireSRWLockExclusive(&stru_180240028);
  v69[0] = 0LL;
  v72 = 0LL;
  lpString1a = 0LL;
  v69[1] = 0LL;
  v6 = 0LL;
  v70 = 0LL;
  v71 = 1;
  v74 = 0;
  v8 = Common::RegistryKey::EnumKey(&v64, 0, (struct Common::StringBuffer *)&v72, v7);
  v9 = 1;
  v10 = v8;
  v62 = 1;
  if ( v8 < 0 )
  {
    if ( v8 != -2147024637 )
    {
      v11 = 278LL;
LABEL_9:
      v12 = (unsigned int)v8;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)v12);
      goto LABEL_130;
    }
    goto LABEL_42;
  }
  while ( 1 )
  {
    v13 = lpString1a;
    if ( CompareStringOrdinal(lpString1a, -1, L"ProgIDs", -1, 1) != 2 )
      break;
    hKey = 0LL;
    v14 = Common::RegistryKey::OpenSubKey(&v64, L"ProgIDs", 0x20119u, &hKey);
    v10 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11D,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v14);
LABEL_100:
      v54 = hKey;
      goto LABEL_128;
    }
    v68 = 0;
    v66 = 0LL;
    P = 0LL;
    v16 = Common::RegistryKey::EnumKey(&hKey, 0, (struct Common::StringBuffer *)&v66, v15);
    v10 = v16;
    v18 = 1;
    if ( v16 >= 0 )
    {
      do
      {
        v20 = (unsigned __int16 *)P;
        LOBYTE(cSubKeys[0]) = 0;
        v21 = DeletePackageFullName(&hKey, (const unsigned __int16 *)P, v2, (bool *)cSubKeys);
        v10 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x126,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v21);
          goto LABEL_97;
        }
        if ( LOBYTE(cSubKeys[0]) )
        {
          v60 = 0LL;
          v61 = 0LL;
          Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v61);
          v23 = v61;
          if ( v61 )
          {
            *(_QWORD *)v61 = 0LL;
            v23[1] = 0LL;
            v23[2] = 0LL;
            *((_DWORD *)v23 + 4) = 0;
          }
          else
          {
            v23 = 0LL;
          }
          Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
            (PVOID *)&v60,
            v23);
          v24 = v60;
          if ( !v60 )
          {
            v10 = -2147024882;
            v53 = 300LL;
            v52 = 2147942414LL;
LABEL_92:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v53,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)v52);
            if ( v24 )
              Common::StringBuffer::`scalar deleting destructor'(v24, 1);
            goto LABEL_97;
          }
          appended = AppendStrings(L"ProgIDs", v20, 0LL, (__int64 *)&v60);
          v10 = appended;
          if ( appended < 0 )
          {
            v52 = (unsigned int)appended;
            v53 = 301LL;
            goto LABEL_92;
          }
          v26 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                  v69,
                  (__int64)v24);
          v10 = v26;
          if ( v26 < 0 )
          {
            v52 = (unsigned int)v26;
            v53 = 302LL;
            goto LABEL_92;
          }
        }
        v16 = Common::RegistryKey::EnumKey(&hKey, v18++, (struct Common::StringBuffer *)&v66, v22);
        v10 = v16;
      }
      while ( v16 >= 0 );
      if ( v16 == -2147024637 )
      {
        v6 = v70;
        goto LABEL_27;
      }
      v19 = 307LL;
      goto LABEL_95;
    }
    if ( v16 != -2147024637 )
    {
      v19 = 290LL;
LABEL_95:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v16);
      v20 = (unsigned __int16 *)P;
LABEL_97:
      if ( v20 )
        Common::GlobalHeap::Free(v20);
      goto LABEL_100;
    }
LABEL_27:
    if ( P )
      Common::GlobalHeap::Free(P);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    v9 = v62;
LABEL_32:
    v8 = Common::RegistryKey::EnumKey(&v64, v9++, (struct Common::StringBuffer *)&v72, v17);
    v10 = v8;
    v62 = v9;
    if ( v8 < 0 )
    {
      if ( v8 != -2147024637 )
      {
        v11 = 377LL;
        goto LABEL_9;
      }
      v27 = 0LL;
      if ( v6 )
      {
        v28 = v69[0];
        v29 = v6 != 0;
        while ( 1 )
        {
          v30 = 0LL;
          if ( v29 )
            v30 = *(_QWORD *)(v28 + 8 * v27);
          v31 = RegDeleteTreeW(v64, *(LPCWSTR *)(v30 + 8));
          v10 = v31;
          if ( v31 > 0 )
            v10 = (unsigned __int16)v31 | 0x80070000;
          if ( v10 < 0 )
            break;
          v29 = ++v27 < v6;
          if ( v27 >= v6 )
            goto LABEL_42;
        }
        v12 = (unsigned int)v10;
        v11 = 383LL;
        goto LABEL_10;
      }
LABEL_42:
      if ( lpString1a )
        Common::GlobalHeap::Free((PVOID)lpString1a);
      Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>((__int64)v69);
      RtlReleaseSRWLockExclusive(&stru_180240028);
      goto LABEL_135;
    }
  }
  v60 = 0LL;
  v32 = Common::RegistryKey::OpenSubKey(&v64, v13, 0x20119u, &v60);
  v10 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13A,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v32);
    goto LABEL_127;
  }
  v68 = 0;
  v66 = 0LL;
  P = 0LL;
  v34 = Common::RegistryKey::EnumKey(&v60, 0, (struct Common::StringBuffer *)&v66, v33);
  LODWORD(hKey) = 1;
  v10 = v34;
  if ( (int)(v34 + 0x80000000) >= 0 && v34 != -2147024637 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13F,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v34);
    v35 = (unsigned __int16 *)P;
    goto LABEL_122;
  }
  if ( v34 < 0 )
  {
LABEL_85:
    if ( P )
      Common::GlobalHeap::Free(P);
    if ( (unsigned __int64)v60 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v60);
    goto LABEL_32;
  }
  while ( 1 )
  {
    v35 = (unsigned __int16 *)P;
    v63 = 0LL;
    v36 = Common::RegistryKey::OpenSubKey(&v60, (const unsigned __int16 *)P, 0x20119u, &v63);
    v10 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x143,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v36);
      goto LABEL_120;
    }
    v78 = 0;
    v76 = 0LL;
    v77 = 0LL;
    v38 = 0;
    InfoKeyW = Common::RegistryKey::EnumKey(&v63, 0, (struct Common::StringBuffer *)&v76, v37);
    v40 = 1;
    v10 = InfoKeyW;
    cSubKeys[1] = 1;
    if ( InfoKeyW >= 0 )
    {
      do
      {
        LOBYTE(cSubKeys[0]) = 0;
        InfoKeyW = DeletePackageFullName(&v63, (const unsigned __int16 *)v77, v75, (bool *)cSubKeys);
        v10 = InfoKeyW;
        if ( InfoKeyW < 0 )
        {
          v41 = 333LL;
          goto LABEL_116;
        }
        if ( LOBYTE(cSubKeys[0]) )
        {
          v61 = 0LL;
          v65 = 0LL;
          Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v65);
          v43 = v65;
          if ( v65 )
          {
            *(_QWORD *)v65 = 0LL;
            v43[1] = 0LL;
            v43[2] = 0LL;
            *((_DWORD *)v43 + 4) = 0;
          }
          else
          {
            v43 = 0LL;
          }
          Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
            &v61,
            v43);
          v44 = v61;
          if ( !v61 )
          {
            v56 = 339LL;
            goto LABEL_110;
          }
          v45 = AppendStrings((unsigned __int16 *)lpString1a, v35, (unsigned __int16 *)v77, (__int64 *)&v61);
          v10 = v45;
          if ( v45 < 0 )
          {
            v55 = (unsigned int)v45;
            v56 = 340LL;
            goto LABEL_111;
          }
          v46 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                  v69,
                  (__int64)v44);
          v10 = v46;
          if ( v46 < 0 )
          {
            v55 = (unsigned int)v46;
            v56 = 341LL;
            goto LABEL_111;
          }
          v40 = cSubKeys[1];
          ++v38;
        }
        InfoKeyW = Common::RegistryKey::EnumKey(&v63, v40++, (struct Common::StringBuffer *)&v76, v42);
        v10 = InfoKeyW;
        cSubKeys[1] = v40;
      }
      while ( InfoKeyW >= 0 );
      if ( InfoKeyW == -2147024637 )
      {
        v6 = v70;
        goto LABEL_65;
      }
      v41 = 347LL;
      goto LABEL_116;
    }
    if ( InfoKeyW != -2147024637 )
    {
      v41 = 329LL;
LABEL_116:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v41,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)InfoKeyW);
      goto LABEL_117;
    }
LABEL_65:
    cSubKeys[1] = 0;
    InfoKeyW = RegQueryInfoKeyW(v63, 0LL, 0LL, 0LL, &cSubKeys[1], 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v10 = InfoKeyW;
    if ( InfoKeyW < 0 )
    {
      v41 = 352LL;
      goto LABEL_116;
    }
    if ( cSubKeys[1] && cSubKeys[1] != v38 )
      goto LABEL_77;
    if ( cSubKeys[1] == v38 )
    {
      InfoKeyW = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::DeleteRange(
                   (__int64)v69,
                   v6 - v38,
                   v6);
      v10 = InfoKeyW;
      if ( InfoKeyW < 0 )
      {
        v41 = 359LL;
        goto LABEL_116;
      }
    }
    v61 = 0LL;
    v65 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v65);
    v48 = v65;
    if ( v65 )
    {
      *(_QWORD *)v65 = 0LL;
      v48[1] = 0LL;
      v48[2] = 0LL;
      *((_DWORD *)v48 + 4) = 0;
    }
    else
    {
      v48 = 0LL;
    }
    Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
      &v61,
      v48);
    v44 = v61;
    if ( !v61 )
    {
      v56 = 365LL;
LABEL_110:
      v10 = -2147024882;
      v55 = 2147942414LL;
      goto LABEL_111;
    }
    v49 = AppendStrings((unsigned __int16 *)lpString1a, v35, 0LL, (__int64 *)&v61);
    v10 = v49;
    if ( v49 < 0 )
      break;
    v50 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
            v69,
            (__int64)v44);
    v10 = v50;
    if ( v50 < 0 )
    {
      v55 = (unsigned int)v50;
      v56 = 367LL;
      goto LABEL_111;
    }
    v6 = v70;
LABEL_77:
    v51 = (int)hKey;
    v10 = Common::RegistryKey::EnumKey(&v60, (DWORD)hKey, (struct Common::StringBuffer *)&v66, v47);
    LODWORD(hKey) = v51 + 1;
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x174,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v10);
      v35 = (unsigned __int16 *)P;
      goto LABEL_117;
    }
    if ( v77 )
      Common::GlobalHeap::Free(v77);
    if ( (unsigned __int64)v63 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v63);
    if ( v10 < 0 )
    {
      v2 = v75;
      v9 = v62;
      goto LABEL_85;
    }
  }
  v55 = (unsigned int)v49;
  v56 = 366LL;
LABEL_111:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v56,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v55);
  if ( v44 )
    Common::StringBuffer::`scalar deleting destructor'(v44, 1);
LABEL_117:
  if ( v77 )
    Common::GlobalHeap::Free(v77);
LABEL_120:
  if ( (unsigned __int64)v63 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v63);
LABEL_122:
  if ( v35 )
    Common::GlobalHeap::Free(v35);
LABEL_127:
  v54 = v60;
LABEL_128:
  if ( (unsigned __int64)v54 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v54);
LABEL_130:
  if ( lpString1a )
    Common::GlobalHeap::Free((PVOID)lpString1a);
  Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>((__int64)v69);
  RtlReleaseSRWLockExclusive(&stru_180240028);
  v1 = v10;
LABEL_135:
  if ( (unsigned __int64)v64 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v64);
  return v1;
}
