/*
 * XREFs of ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1800380C0
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1800361B0 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180037AD0 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B1EB4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C4338 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800CC550 (_alloca_probe.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x18018B0B0 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018BB68 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018BF5C (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018C1DC (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x18018CE38 (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CQueryKnownGameList::GetGameEntryByIdentifier(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct KnownGameList::IGameEntry **a4)
{
  __int64 v6; // rax
  __int128 *v7; // rsi
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // r12d
  unsigned int v11; // ebx
  _BYTE *v12; // rsi
  void *v13; // rdi
  int v14; // eax
  int v15; // eax
  _DWORD *v16; // r13
  unsigned int v17; // r14d
  _DWORD *v18; // rbx
  __int64 v19; // r13
  unsigned __int16 *v20; // rsi
  unsigned __int16 *v21; // r14
  unsigned __int16 *v22; // r15
  __int64 v23; // rdx
  unsigned int v24; // eax
  int v25; // eax
  int v26; // r13d
  unsigned int v27; // r12d
  __crt_locale_pointers *v28; // rdx
  wint_t v29; // ax
  __int64 v30; // rcx
  __int64 v32; // rdx
  int v33; // eax
  unsigned __int16 v34; // r8
  __int64 v35; // rdx
  CQueryKnownGameList *v36; // r13
  int v37; // eax
  const unsigned __int16 *v38; // r9
  int ProcessArgsByPID; // eax
  unsigned __int16 *v40; // r12
  unsigned int v41; // r8d
  int ProcessWorkingDirectoryByPID; // eax
  unsigned __int16 *v43; // r12
  int ProcessParentDirectoryByPID; // eax
  unsigned __int16 *v45; // r12
  __int64 v46; // r12
  __int64 v47; // rcx
  struct KnownGameList::IGameEntry **v48; // rbx
  int v49; // eax
  struct KnownGameList::IGameEntry *v50; // rcx
  struct KnownGameList::IGameEntry *v51; // rax
  struct KnownGameList::IGameEntry *v52; // rcx
  unsigned __int16 **v53; // [rsp+20h] [rbp-E0h]
  int v54; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v55; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v56; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v57; // [rsp+40h] [rbp-C0h] BYREF
  int v58; // [rsp+48h] [rbp-B8h]
  unsigned int v59[3]; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int16 *v60; // [rsp+58h] [rbp-A8h] BYREF
  struct KnownGameList::IGameEntry *v61; // [rsp+60h] [rbp-A0h] BYREF
  _locale_t Locale; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v63; // [rsp+70h] [rbp-90h]
  KnownGameList *v64; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v65; // [rsp+80h] [rbp-80h] BYREF
  int v66; // [rsp+88h] [rbp-78h] BYREF
  int v67; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned __int16 *v68; // [rsp+90h] [rbp-70h] BYREF
  KnownGameList *v69; // [rsp+98h] [rbp-68h] BYREF
  __int64 v70; // [rsp+A0h] [rbp-60h]
  struct KnownGameList::IGameEntry **v71; // [rsp+A8h] [rbp-58h]
  __int64 v72; // [rsp+B0h] [rbp-50h]
  _DWORD *v73; // [rsp+B8h] [rbp-48h]
  _BYTE *v74; // [rsp+C0h] [rbp-40h]
  const unsigned __int16 *v75; // [rsp+C8h] [rbp-38h]
  CQueryKnownGameList *v76; // [rsp+D0h] [rbp-30h]
  unsigned __int16 *v77; // [rsp+D8h] [rbp-28h]
  unsigned __int16 *v78; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v79; // [rsp+E8h] [rbp-18h]
  __int64 v80; // [rsp+F0h] [rbp-10h]
  wchar_t String1[8]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v82; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v83[4096]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1178h] [rbp+1078h]

  v80 = -2LL;
  v71 = a4;
  v59[1] = a3;
  v75 = a2;
  v76 = this;
  *a4 = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v70 = v6;
  v7 = 0LL;
  if ( !a2 )
  {
    v10 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42D,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL,
      (int)v53);
LABEL_111:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x286,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v10,
      (int)v53);
    return v10;
  }
  v8 = 0;
  if ( !*((_DWORD *)this + 200) )
  {
LABEL_110:
    v10 = -2147024894;
    goto LABEL_111;
  }
  while ( 1 )
  {
    v9 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, wchar_t *))(*(_QWORD *)this + 88LL))(
           this,
           v8,
           String1);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x433,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v9,
        (int)v53);
      goto LABEL_111;
    }
    if ( !String1[0] || _wcsnicmp(String1, a2, 4uLL) > 0 )
      break;
    v82 = *(_OWORD *)String1;
    v7 = &v82;
    if ( ++v8 >= *((_DWORD *)this + 200) )
      goto LABEL_11;
  }
  if ( !v7 )
    goto LABEL_110;
LABEL_11:
  v11 = v8 - 1;
  v63 = v11;
  v12 = v83;
  v13 = 0LL;
  v74 = 0LL;
  v59[0] = 4096;
  v14 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, _BYTE *, unsigned int *))(*(_QWORD *)this + 96LL))(
          this,
          v11,
          v83,
          v59);
  v10 = v14;
  if ( v14 )
  {
    if ( v14 != -2147024774 )
    {
      if ( v14 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28E,
          (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)v14,
          (int)v53);
      goto LABEL_41;
    }
    v12 = operator new[](v59[0], (const struct std::nothrow_t *)&std::nothrow);
    if ( !v12 )
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x293,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL,
        (int)v53);
      goto LABEL_41;
    }
    operator delete[](0LL);
    v13 = v12;
    v74 = v12;
    v15 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, _BYTE *, unsigned int *))(*(_QWORD *)this + 96LL))(
            this,
            v11,
            v12,
            v59);
    v10 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x297,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v15,
        (int)v53);
      goto LABEL_41;
    }
  }
  v10 = 0;
  v16 = 0LL;
  v73 = 0LL;
  v17 = v59[0];
  Locale = 0LL;
  if ( !v12 )
  {
    v10 = -2147467261;
    v32 = 1498LL;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v10,
      (int)v53);
    Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&Locale);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29B,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v10,
      v54);
    goto LABEL_39;
  }
  v18 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v65 = v18;
  if ( !v18 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v65);
    v10 = -2147024882;
    v32 = 1500LL;
    goto LABEL_51;
  }
  *(_QWORD *)v18 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  v18[3] = 1;
  *(_QWORD *)v18 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IEnumerateEntries>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v18 = &CEnumerateEntries::`vftable';
  *((_QWORD *)v18 + 2) = v12;
  v18[6] = v17;
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v18 + 8LL))(v18);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v18 + 16LL))(v18);
  v65 = v18;
  v73 = v18;
  v56 = 0LL;
  v19 = 0LL;
  v57 = 0LL;
  v72 = 0LL;
  v20 = 0LL;
  v77 = 0LL;
  v21 = 0LL;
  v78 = 0LL;
  v22 = 0LL;
  v79 = 0LL;
  while ( 2 )
  {
    v23 = v56;
LABEL_21:
    if ( v23 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v24 = (*(__int64 (__fastcall **)(_DWORD *, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v56);
    v63 = v24;
    if ( v24 )
      goto LABEL_92;
    v69 = 0LL;
    v25 = (*(__int64 (__fastcall **)(__int64, KnownGameList **, int *))(*(_QWORD *)v56 + 24LL))(v56, &v69, &v66);
    v10 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A9,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v25,
        (int)v53);
      goto LABEL_34;
    }
    LODWORD(v60) = v66;
    v64 = v69;
    v26 = 0;
    v27 = 0;
    v28 = _create_locale(0, "C");
    Locale = v28;
    while ( v27 < (unsigned int)v60 && v27 < (unsigned int)v70 )
    {
      LOWORD(v58) = _towlower_l(*((_WORD *)v64 + v27), v28);
      v29 = _towlower_l(v75[v27++], Locale);
      v26 = (unsigned __int16)v58 - v29;
      v28 = Locale;
      if ( (unsigned __int16)v58 != v29 )
        goto LABEL_29;
    }
    if ( !v26 )
    {
      if ( v27 == (_DWORD)v60 )
      {
        if ( v27 != (_DWORD)v70 )
          v26 = -1;
      }
      else
      {
        v26 = 1;
      }
    }
LABEL_29:
    _free_locale(v28);
    if ( v26 > 0 )
    {
      v19 = v57;
      if ( !v57 )
        goto LABEL_33;
      goto LABEL_102;
    }
    if ( v26 )
      goto LABEL_31;
    v33 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v56 + 40LL))(v56, &v55);
    v10 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BF,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v33,
        (int)v53);
      v19 = v57;
      goto LABEL_34;
    }
    v34 = v55;
    if ( v55 && !v59[1] )
    {
LABEL_31:
      v19 = v57;
      v10 = 0;
      continue;
    }
    break;
  }
  v10 = 0;
  v35 = 0LL;
  v58 = 0;
  if ( !v55 )
  {
LABEL_84:
    v23 = v56;
    v19 = v57;
    if ( v57 != v56 )
    {
      v46 = v56;
      if ( v56 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 8LL))(v56);
        v23 = v56;
        v34 = v55;
      }
      v47 = v19;
      v19 = v46;
      v57 = v46;
      v72 = v46;
      if ( v47 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
        v23 = v56;
        v34 = v55;
      }
      v10 = 0;
    }
    if ( !v34 )
      goto LABEL_21;
    v24 = v63;
LABEL_92:
    if ( !v19 )
    {
      if ( v24 == 1 )
        goto LABEL_33;
      v48 = v71;
      goto LABEL_107;
    }
LABEL_102:
    v61 = 0LL;
    v57 = v19;
    v49 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
            &v61,
            &v57);
    v10 = v49;
    if ( v49 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x315,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v49,
        (int)v53);
      v50 = v61;
      if ( v61 )
      {
        v61 = 0LL;
        (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v50 + 16LL))(v50);
      }
      goto LABEL_34;
    }
    v51 = v61;
    v10 = 0;
    v61 = 0LL;
    v48 = v71;
    *v71 = v51;
    v52 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v52 + 16LL))(v52);
    }
LABEL_107:
    if ( *v48 )
      goto LABEL_34;
LABEL_33:
    v10 = -2147023728;
    goto LABEL_34;
  }
  v36 = v76;
  while ( 1 )
  {
    v64 = 0LL;
    v60 = 0LL;
    v53 = &v68;
    v37 = (*(__int64 (__fastcall **)(__int64, __int64, int *, KnownGameList **))(*(_QWORD *)v56 + 56LL))(
            v56,
            v35,
            &v67,
            &v64);
    v10 = v37;
    if ( v37 < 0 )
      break;
    if ( v67 )
    {
      if ( v67 == 1 )
      {
        if ( !v21 )
        {
          ProcessWorkingDirectoryByPID = CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
                                           v36,
                                           v59[1],
                                           (const unsigned __int16 **)&v60);
          v10 = ProcessWorkingDirectoryByPID;
          if ( ProcessWorkingDirectoryByPID < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2E3,
              (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)(unsigned int)ProcessWorkingDirectoryByPID,
              (int)&v68);
            v19 = v57;
            goto LABEL_34;
          }
          v43 = v60;
          if ( v60 )
          {
            operator delete[](0LL);
            v21 = v43;
            v78 = v43;
          }
        }
        v41 = (unsigned int)v21;
      }
      else
      {
        if ( v67 != 2 )
        {
          v10 = -2147418113;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2F3,
            (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)0x8000FFFFLL,
            (int)&v68);
          v19 = v57;
          goto LABEL_34;
        }
        if ( !v22 )
        {
          ProcessParentDirectoryByPID = CQueryKnownGameList::GetProcessParentDirectoryByPID(
                                          v36,
                                          v59[1],
                                          (const unsigned __int16 **)&v60);
          v10 = ProcessParentDirectoryByPID;
          if ( ProcessParentDirectoryByPID < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2EC,
              (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)(unsigned int)ProcessParentDirectoryByPID,
              (int)&v68);
            v19 = v57;
            goto LABEL_34;
          }
          v45 = v60;
          if ( v60 )
          {
            operator delete[](0LL);
            v22 = v45;
            v79 = v45;
          }
        }
        v41 = (unsigned int)v22;
      }
    }
    else
    {
      if ( !v20 )
      {
        ProcessArgsByPID = CQueryKnownGameList::GetProcessArgsByPID(v36, v59[1], (const unsigned __int16 **)&v60);
        v10 = ProcessArgsByPID;
        if ( ProcessArgsByPID < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2DA,
            (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)(unsigned int)ProcessArgsByPID,
            (int)&v68);
          v19 = v57;
          goto LABEL_34;
        }
        v40 = v60;
        if ( v60 )
        {
          operator delete[](0LL);
          v20 = v40;
          v77 = v40;
        }
      }
      v41 = (unsigned int)v20;
    }
    if ( !KnownGameList::StrStrInsensitive(v64, (const unsigned __int16 *)(unsigned int)v68, v41, v38) )
      goto LABEL_31;
    v35 = (unsigned int)(v58 + 1);
    v58 = v35;
    v34 = v55;
    v10 = 0;
    if ( (unsigned int)v35 >= v55 )
      goto LABEL_84;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D4,
    (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)(unsigned int)v37,
    (int)&v68);
  v19 = v57;
LABEL_34:
  operator delete[](v22);
  operator delete[](v21);
  operator delete[](v20);
  if ( v19 )
  {
    v72 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v30 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v16 = v65;
LABEL_39:
  if ( v16 )
  {
    v73 = 0LL;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v16 + 16LL))(v16);
  }
LABEL_41:
  operator delete[](v13);
  return v10;
}
