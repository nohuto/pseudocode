/*
 * XREFs of RemoveExtensionProgIds @ 0x1800DD570
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180007940 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegDeleteTreeW @ 0x18000D1A0 (RegDeleteTreeW.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18001FC34 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18001FD70 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     AppendStrings @ 0x18001FDA8 (AppendStrings.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18001FE3C (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     CompareStringOrdinal @ 0x180021AB0 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022070 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegQueryInfoKeyW @ 0x180030B20 (RegQueryInfoKeyW.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180045C0C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_180045C0C.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180046100 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18006049C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     ??1?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAA@XZ @ 0x1800DCA20 (--1-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V-.c)
 *     ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x1800DCAA0 (-Add@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@.c)
 *     DeletePackageFullName @ 0x1800DCB0C (DeletePackageFullName.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x1800DCC30 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 */

__int64 __fastcall RemoveExtensionProgIds(WCHAR *lpString1)
{
  WCHAR *v1; // r12
  int v2; // edx
  int PersistedRegKeyPath; // eax
  int v4; // edi
  unsigned __int64 v5; // rsi
  struct _FILETIME *v6; // r9
  int v7; // eax
  DWORD v8; // r13d
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  const unsigned __int16 *v11; // rbx
  int v12; // eax
  struct _FILETIME *v13; // r9
  int v14; // eax
  struct _FILETIME *v15; // r9
  DWORD v16; // r14d
  __int64 v17; // rdx
  unsigned __int16 *v18; // rsi
  int v19; // eax
  struct _FILETIME *v20; // r9
  _QWORD *v21; // rdx
  HKEY v22; // rbx
  int appended; // eax
  int v24; // eax
  HKEY v25; // rcx
  int v26; // eax
  struct _FILETIME *v27; // r9
  DWORD v28; // ebx
  unsigned __int16 *v29; // r13
  int v30; // eax
  struct _FILETIME *v31; // r9
  unsigned int v32; // r14d
  int InfoKeyW; // eax
  DWORD v34; // r12d
  __int64 v35; // rdx
  struct _FILETIME *v36; // r9
  _QWORD *v37; // rdx
  _QWORD *v38; // rbx
  int v39; // eax
  int v40; // eax
  struct _FILETIME *v41; // r9
  _QWORD *v42; // rdx
  int v43; // eax
  int v44; // eax
  unsigned int v45; // eax
  __int64 v46; // rbx
  __int64 v47; // r14
  __int64 v48; // r9
  __int64 v49; // rdx
  HKEY v50; // rcx
  __int64 v51; // r9
  __int64 v52; // rdx
  LSTATUS v53; // eax
  __int64 v55; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cSubKeys[2]; // [rsp+70h] [rbp-98h] BYREF
  HKEY v57; // [rsp+78h] [rbp-90h] BYREF
  HKEY v58; // [rsp+80h] [rbp-88h] BYREF
  int v59; // [rsp+88h] [rbp-80h]
  HKEY hKey; // [rsp+90h] [rbp-78h] BYREF
  HKEY v61; // [rsp+98h] [rbp-70h] BYREF
  void *v62; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v63; // [rsp+A8h] [rbp-60h] BYREF
  PVOID P; // [rsp+B0h] [rbp-58h]
  int v65; // [rsp+B8h] [rbp-50h]
  PVOID v66; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v67[2]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v68; // [rsp+D8h] [rbp-30h]
  char v69; // [rsp+E0h] [rbp-28h]
  __int64 v70; // [rsp+E8h] [rbp-20h] BYREF
  LPCWCH lpString1a; // [rsp+F0h] [rbp-18h]
  int v72; // [rsp+F8h] [rbp-10h]
  WCHAR *v73; // [rsp+100h] [rbp-8h]
  unsigned __int16 *v74; // [rsp+108h] [rbp+0h] BYREF
  PVOID v75[2]; // [rsp+110h] [rbp+8h]
  _DWORD v76[60]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v73 = lpString1;
  v1 = lpString1;
  if ( !lpString1
    || (memset_0(v76, 0, sizeof(v76)),
        LODWORD(v57) = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        v1,
                        v2,
                        (unsigned int *)&v57,
                        v76)) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x109,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v66 = 0LL;
  v74 = L"Extensions";
  *(_OWORD *)v75 = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (Common **)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)&v74,
                          3uLL,
                          (unsigned __int16 **)&v66);
  v4 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
    goto LABEL_125;
  }
  v61 = 0LL;
  v4 = Common::RegistryKey::Open(&v61, HKEY_LOCAL_MACHINE, (PCWSTR)v66, 0x20119u);
  if ( (unsigned int)(v4 + 2147024894) <= 1 )
  {
LABEL_122:
    v4 = 0;
    goto LABEL_123;
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x114,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_123;
  }
  RtlAcquireSRWLockExclusive(&stru_18026DF48);
  v67[0] = 0LL;
  v67[1] = 0LL;
  v69 = 1;
  v72 = 0;
  v5 = 0LL;
  v70 = 0LL;
  lpString1a = 0LL;
  v68 = 0LL;
  v7 = Common::RegistryKey::EnumKey(&v61, 0, (struct Common::StringBuffer *)&v70, v6);
  v8 = 1;
  v4 = v7;
  LODWORD(v57) = 1;
  if ( v7 < 0 )
  {
    if ( v7 != -2147024637 )
    {
      v9 = 286LL;
LABEL_11:
      v10 = (unsigned int)v7;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)v10);
      goto LABEL_132;
    }
LABEL_119:
    if ( lpString1a )
      Common::GlobalHeap::Free((PVOID)lpString1a);
    Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>((__int64)v67);
    RtlReleaseSRWLockExclusive(&stru_18026DF48);
    goto LABEL_122;
  }
  while ( 1 )
  {
    v11 = lpString1a;
    if ( CompareStringOrdinal(lpString1a, -1, L"ProgIDs", -1, 1) != 2 )
      break;
    v57 = 0LL;
    v12 = Common::RegistryKey::OpenSubKey(&v61, L"ProgIDs", 131353LL, &v57);
    v4 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x125,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v12);
LABEL_91:
      v50 = v57;
      goto LABEL_130;
    }
    v65 = 0;
    v63 = 0LL;
    P = 0LL;
    v14 = Common::RegistryKey::EnumKey(&v57, 0, (struct Common::StringBuffer *)&v63, v13);
    v4 = v14;
    v16 = 1;
    if ( v14 >= 0 )
    {
      do
      {
        v18 = (unsigned __int16 *)P;
        LOBYTE(v55) = 0;
        v19 = DeletePackageFullName(&v57, (const unsigned __int16 *)P, v1, (bool *)&v55);
        v4 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12E,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v19);
          goto LABEL_88;
        }
        if ( (_BYTE)v55 )
        {
          v58 = 0LL;
          *(_QWORD *)cSubKeys = 0LL;
          Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, (void **)cSubKeys);
          v21 = *(_QWORD **)cSubKeys;
          if ( *(_QWORD *)cSubKeys )
          {
            **(_QWORD **)cSubKeys = 0LL;
            v21[1] = 0LL;
            v21[2] = 0LL;
            *((_DWORD *)v21 + 4) = 0;
          }
          else
          {
            v21 = 0LL;
          }
          Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
            (PVOID *)&v58,
            v21);
          v22 = v58;
          if ( !v58 )
          {
            v4 = -2147024882;
            v49 = 308LL;
            v48 = 2147942414LL;
LABEL_83:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v49,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)v48);
            if ( v22 )
              Common::StringBuffer::`scalar deleting destructor'(v22, 1);
            goto LABEL_88;
          }
          appended = AppendStrings(L"ProgIDs", v18, 0LL, (__int64 *)&v58);
          v4 = appended;
          if ( appended < 0 )
          {
            v48 = (unsigned int)appended;
            v49 = 309LL;
            goto LABEL_83;
          }
          v24 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                  v67,
                  (__int64)v22);
          v4 = v24;
          if ( v24 < 0 )
          {
            v48 = (unsigned int)v24;
            v49 = 310LL;
            goto LABEL_83;
          }
        }
        v14 = Common::RegistryKey::EnumKey(&v57, v16++, (struct Common::StringBuffer *)&v63, v20);
        v4 = v14;
      }
      while ( v14 >= 0 );
      if ( v14 == -2147024637 )
      {
        v5 = v68;
        goto LABEL_29;
      }
      v17 = 315LL;
      goto LABEL_86;
    }
    if ( v14 != -2147024637 )
    {
      v17 = 298LL;
LABEL_86:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v14);
      v18 = (unsigned __int16 *)P;
LABEL_88:
      if ( v18 )
        Common::GlobalHeap::Free(v18);
      goto LABEL_91;
    }
LABEL_29:
    if ( P )
      Common::GlobalHeap::Free(P);
    v25 = v57;
LABEL_74:
    if ( (unsigned __int64)v25 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v25);
    v7 = Common::RegistryKey::EnumKey(&v61, v8++, (struct Common::StringBuffer *)&v70, v15);
    v4 = v7;
    LODWORD(v57) = v8;
    if ( v7 < 0 )
    {
      if ( v7 != -2147024637 )
      {
        v9 = 385LL;
        goto LABEL_11;
      }
      v46 = 0LL;
      if ( v5 )
      {
        v47 = v67[0];
        while ( 1 )
        {
          v53 = RegDeleteTreeW(v61, *(LPCWSTR *)(*(_QWORD *)(v47 + 8 * v46) + 8LL));
          v4 = v53;
          if ( v53 > 0 )
            v4 = (unsigned __int16)v53 | 0x80070000;
          if ( v4 < 0 )
            break;
          if ( ++v46 >= v5 )
            goto LABEL_119;
        }
        v10 = (unsigned int)v4;
        v9 = 391LL;
        goto LABEL_12;
      }
      goto LABEL_119;
    }
  }
  v58 = 0LL;
  v26 = Common::RegistryKey::OpenSubKey(&v61, v11, 131353LL, &v58);
  v4 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x142,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v26);
    goto LABEL_129;
  }
  v65 = 0;
  v63 = 0LL;
  P = 0LL;
  v4 = Common::RegistryKey::EnumKey(&v58, 0, (struct Common::StringBuffer *)&v63, v27);
  v28 = 1;
  v59 = 1;
  if ( ((v4 + 0x80000000) & 0x80000000) == 0 && v4 != -2147024637 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x147,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v4);
    v29 = (unsigned __int16 *)P;
    goto LABEL_113;
  }
  if ( v4 < 0 )
  {
LABEL_71:
    if ( P )
      Common::GlobalHeap::Free(P);
    v25 = v58;
    goto LABEL_74;
  }
  while ( 1 )
  {
    v29 = (unsigned __int16 *)P;
    hKey = 0LL;
    v30 = Common::RegistryKey::OpenSubKey(&v58, (const unsigned __int16 *)P, 131353LL, &hKey);
    v4 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v30);
      goto LABEL_111;
    }
    LODWORD(v75[1]) = 0;
    v74 = 0LL;
    v75[0] = 0LL;
    v32 = 0;
    InfoKeyW = Common::RegistryKey::EnumKey(&hKey, 0, (struct Common::StringBuffer *)&v74, v31);
    v34 = 1;
    v4 = InfoKeyW;
    if ( InfoKeyW >= 0 )
    {
      do
      {
        LOBYTE(v55) = 0;
        InfoKeyW = DeletePackageFullName(&hKey, (const unsigned __int16 *)v75[0], v73, (bool *)&v55);
        v4 = InfoKeyW;
        if ( InfoKeyW < 0 )
        {
          v35 = 341LL;
          goto LABEL_107;
        }
        if ( (_BYTE)v55 )
        {
          *(_QWORD *)cSubKeys = 0LL;
          v62 = 0LL;
          Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v62);
          v37 = v62;
          if ( v62 )
          {
            *(_QWORD *)v62 = 0LL;
            v37[1] = 0LL;
            v37[2] = 0LL;
            *((_DWORD *)v37 + 4) = 0;
          }
          else
          {
            v37 = 0LL;
          }
          Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
            (PVOID *)cSubKeys,
            v37);
          v38 = *(_QWORD **)cSubKeys;
          if ( !*(_QWORD *)cSubKeys )
          {
            v52 = 347LL;
            goto LABEL_101;
          }
          v39 = AppendStrings((unsigned __int16 *)lpString1a, v29, (unsigned __int16 *)v75[0], (__int64 *)cSubKeys);
          v4 = v39;
          if ( v39 < 0 )
          {
            v51 = (unsigned int)v39;
            v52 = 348LL;
            goto LABEL_102;
          }
          v40 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                  v67,
                  (__int64)v38);
          v4 = v40;
          if ( v40 < 0 )
          {
            v51 = (unsigned int)v40;
            v52 = 349LL;
            goto LABEL_102;
          }
          ++v32;
        }
        InfoKeyW = Common::RegistryKey::EnumKey(&hKey, v34++, (struct Common::StringBuffer *)&v74, v36);
        v4 = InfoKeyW;
      }
      while ( InfoKeyW >= 0 );
      if ( InfoKeyW == -2147024637 )
      {
        v5 = v68;
        v28 = v59;
        goto LABEL_52;
      }
      v35 = 355LL;
      goto LABEL_107;
    }
    if ( InfoKeyW != -2147024637 )
    {
      v35 = 337LL;
LABEL_107:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v35,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)InfoKeyW);
      goto LABEL_108;
    }
LABEL_52:
    cSubKeys[0] = 0;
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v4 = InfoKeyW;
    if ( InfoKeyW < 0 )
    {
      v35 = 360LL;
      goto LABEL_107;
    }
    if ( cSubKeys[0] && cSubKeys[0] != v32 )
      goto LABEL_63;
    if ( cSubKeys[0] == v32 )
    {
      InfoKeyW = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::DeleteRange(
                   (__int64)v67,
                   v5 - v32,
                   v5);
      v4 = InfoKeyW;
      if ( InfoKeyW < 0 )
      {
        v35 = 367LL;
        goto LABEL_107;
      }
    }
    *(_QWORD *)cSubKeys = 0LL;
    v62 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v62);
    v42 = v62;
    if ( v62 )
    {
      *(_QWORD *)v62 = 0LL;
      v42[1] = 0LL;
      v42[2] = 0LL;
      *((_DWORD *)v42 + 4) = 0;
    }
    Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
      (PVOID *)cSubKeys,
      v42);
    v38 = *(_QWORD **)cSubKeys;
    if ( !*(_QWORD *)cSubKeys )
    {
      v52 = 373LL;
LABEL_101:
      v4 = -2147024882;
      v51 = 2147942414LL;
      goto LABEL_102;
    }
    v43 = AppendStrings((unsigned __int16 *)lpString1a, v29, 0LL, (__int64 *)cSubKeys);
    v4 = v43;
    if ( v43 < 0 )
      break;
    v44 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
            v67,
            (__int64)v38);
    v4 = v44;
    if ( v44 < 0 )
    {
      v51 = (unsigned int)v44;
      v52 = 375LL;
      goto LABEL_102;
    }
    v5 = v68;
    v28 = v59;
LABEL_63:
    v45 = Common::RegistryKey::EnumKey(&v58, v28++, (struct Common::StringBuffer *)&v63, v41);
    v4 = v45;
    v59 = v28;
    if ( (int)(v45 + 0x80000000) >= 0 && v45 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17C,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)v45);
      v29 = (unsigned __int16 *)P;
      goto LABEL_108;
    }
    if ( v75[0] )
      Common::GlobalHeap::Free(v75[0]);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( v4 < 0 )
    {
      v1 = v73;
      v8 = (unsigned int)v57;
      goto LABEL_71;
    }
  }
  v51 = (unsigned int)v43;
  v52 = 374LL;
LABEL_102:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v52,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v51);
  if ( v38 )
    Common::StringBuffer::`scalar deleting destructor'(v38, 1);
LABEL_108:
  if ( v75[0] )
    Common::GlobalHeap::Free(v75[0]);
LABEL_111:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_113:
  if ( v29 )
    Common::GlobalHeap::Free(v29);
LABEL_129:
  v50 = v58;
LABEL_130:
  if ( (unsigned __int64)v50 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v50);
LABEL_132:
  if ( lpString1a )
    Common::GlobalHeap::Free((PVOID)lpString1a);
  Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>((__int64)v67);
  RtlReleaseSRWLockExclusive(&stru_18026DF48);
LABEL_123:
  if ( (unsigned __int64)v61 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v61);
LABEL_125:
  Common::GlobalHeap::Free(v66);
  return (unsigned int)v4;
}
