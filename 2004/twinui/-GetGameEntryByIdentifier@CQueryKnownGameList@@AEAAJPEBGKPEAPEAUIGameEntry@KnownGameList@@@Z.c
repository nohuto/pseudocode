/*
 * XREFs of ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1800448B0
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180043950 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1800439F0 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8464 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800C84B0 (_alloca_probe.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x18011114C (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x18016C568 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18016D044 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18016D3F0 (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18016D628 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x18016E278 (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CQueryKnownGameList::GetGameEntryByIdentifier(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct KnownGameList::IGameEntry **a4)
{
  __int64 v6; // rax
  __int128 *v7; // rdi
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
  unsigned int v35; // r13d
  int v36; // eax
  const unsigned __int16 *v37; // r9
  int ProcessArgsByPID; // eax
  unsigned __int16 *v39; // r12
  unsigned int v40; // r8d
  int ProcessWorkingDirectoryByPID; // eax
  unsigned __int16 *v42; // r12
  int ProcessParentDirectoryByPID; // eax
  unsigned __int16 *v44; // r12
  __int64 v45; // r12
  __int64 v46; // rcx
  struct KnownGameList::IGameEntry **v47; // rbx
  int v48; // eax
  struct KnownGameList::IGameEntry *v49; // rcx
  struct KnownGameList::IGameEntry *v50; // rax
  struct KnownGameList::IGameEntry *v51; // rcx
  unsigned __int16 v52; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v53; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v54[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v55; // [rsp+48h] [rbp-B8h] BYREF
  wint_t v56; // [rsp+50h] [rbp-B0h]
  struct KnownGameList::IGameEntry *v57; // [rsp+58h] [rbp-A8h] BYREF
  _locale_t Locale; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v59; // [rsp+68h] [rbp-98h]
  _DWORD *v60; // [rsp+70h] [rbp-90h] BYREF
  int v61; // [rsp+78h] [rbp-88h] BYREF
  int v62; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned __int16 *v63; // [rsp+80h] [rbp-80h] BYREF
  CQueryKnownGameList *v64; // [rsp+88h] [rbp-78h]
  __int64 v65; // [rsp+90h] [rbp-70h] BYREF
  __int64 v66; // [rsp+98h] [rbp-68h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-60h]
  struct KnownGameList::IGameEntry **v68; // [rsp+A8h] [rbp-58h]
  __int64 v69; // [rsp+B0h] [rbp-50h]
  _DWORD *v70; // [rsp+B8h] [rbp-48h]
  _BYTE *v71; // [rsp+C0h] [rbp-40h]
  const unsigned __int16 *v72; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v73; // [rsp+D0h] [rbp-30h]
  unsigned __int16 *v74; // [rsp+D8h] [rbp-28h]
  unsigned __int16 *v75; // [rsp+E0h] [rbp-20h]
  __int64 v76; // [rsp+E8h] [rbp-18h]
  wchar_t String1[8]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v78; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v79[4096]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1168h] [rbp+1068h]

  v76 = -2LL;
  v68 = a4;
  v54[1] = a3;
  v72 = a2;
  v64 = this;
  *a4 = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v67 = v6;
  v7 = 0LL;
  if ( !a2 )
  {
    v10 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x410,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
LABEL_109:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x285,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v10);
    return v10;
  }
  v8 = 0;
  if ( !*((_DWORD *)this + 200) )
  {
LABEL_108:
    v10 = -2147024894;
    goto LABEL_109;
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
        (void *)0x416,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_109;
    }
    if ( !String1[0] || _wcsnicmp(String1, a2, 4uLL) > 0 )
      break;
    v78 = *(_OWORD *)String1;
    v7 = &v78;
    if ( ++v8 >= *((_DWORD *)this + 200) )
      goto LABEL_11;
  }
  if ( !v7 )
    goto LABEL_108;
LABEL_11:
  v11 = v8 - 1;
  v59 = v11;
  v12 = v79;
  v13 = 0LL;
  v71 = 0LL;
  v54[0] = 4096;
  v14 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, _BYTE *, unsigned int *))(*(_QWORD *)this + 96LL))(
          this,
          v11,
          v79,
          v54);
  v10 = v14;
  if ( v14 )
  {
    if ( v14 != -2147024774 )
    {
      if ( v14 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28D,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)v14);
      goto LABEL_41;
    }
    v12 = operator new[](v54[0], (const struct std::nothrow_t *)&std::nothrow);
    if ( !v12 )
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x292,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_41;
    }
    operator delete[](0LL);
    v13 = v12;
    v71 = v12;
    v15 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, _BYTE *, unsigned int *))(*(_QWORD *)this + 96LL))(
            this,
            v11,
            v12,
            v54);
    v10 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x296,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_41;
    }
  }
  v10 = 0;
  v16 = 0LL;
  v70 = 0LL;
  v17 = v54[0];
  v60 = 0LL;
  if ( !v12 )
  {
    v10 = -2147467261;
    v32 = 1469LL;
LABEL_106:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v10);
    Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v60);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29A,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v10);
    goto LABEL_39;
  }
  v18 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v18 )
  {
    v10 = -2147024882;
    v32 = 1471LL;
    goto LABEL_106;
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
  v60 = v18;
  v70 = v18;
  v53 = 0LL;
  v19 = 0LL;
  *(_QWORD *)String1 = 0LL;
  v69 = 0LL;
  v20 = 0LL;
  v73 = 0LL;
  v21 = 0LL;
  v74 = 0LL;
  v22 = 0LL;
  v75 = 0LL;
  while ( 2 )
  {
    v23 = v53;
LABEL_21:
    if ( v23 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v24 = (*(__int64 (__fastcall **)(_DWORD *, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v53);
    v59 = v24;
    if ( v24 )
      goto LABEL_88;
    v66 = 0LL;
    v25 = (*(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)v53 + 24LL))(v53, &v66, &v61);
    v10 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A8,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v25);
      goto LABEL_34;
    }
    LODWORD(v55) = v61;
    v65 = v66;
    v26 = 0;
    v27 = 0;
    v28 = _create_locale(0, "C");
    Locale = v28;
    while ( v27 < (unsigned int)v55 && v27 < (unsigned int)v67 )
    {
      v56 = _towlower_l(*(_WORD *)(v65 + 2LL * v27), v28);
      v29 = _towlower_l(v72[v27++], Locale);
      v26 = v56 - v29;
      v28 = Locale;
      if ( v56 != v29 )
        goto LABEL_29;
    }
    if ( !v26 )
    {
      if ( v27 == (_DWORD)v55 )
      {
        if ( v27 != (_DWORD)v67 )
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
      v19 = *(_QWORD *)String1;
      if ( !*(_QWORD *)String1 )
        goto LABEL_33;
      goto LABEL_98;
    }
    if ( v26 )
      goto LABEL_31;
    v33 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v53 + 40LL))(v53, &v52);
    v10 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BE,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v33);
      v19 = *(_QWORD *)String1;
      goto LABEL_34;
    }
    v34 = v52;
    if ( v52 && !v54[1] )
    {
LABEL_31:
      v19 = *(_QWORD *)String1;
      v10 = 0;
      continue;
    }
    break;
  }
  v10 = 0;
  v35 = 0;
  if ( !v52 )
  {
LABEL_80:
    v23 = v53;
    v19 = *(_QWORD *)String1;
    if ( *(_QWORD *)String1 != v53 )
    {
      v45 = v53;
      if ( v53 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 8LL))(v53);
        v23 = v53;
        v34 = v52;
      }
      v46 = v19;
      v19 = v45;
      *(_QWORD *)String1 = v45;
      v69 = v45;
      if ( v46 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
        v23 = v53;
        v34 = v52;
      }
      v10 = 0;
    }
    if ( !v34 )
      goto LABEL_21;
    v24 = v59;
LABEL_88:
    if ( !v19 )
    {
      if ( v24 == 1 )
        goto LABEL_33;
      v47 = v68;
      goto LABEL_103;
    }
LABEL_98:
    v57 = 0LL;
    v65 = v19;
    v48 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
            &v57,
            &v65);
    v10 = v48;
    if ( v48 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x314,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v48);
      v49 = v57;
      if ( v57 )
      {
        v57 = 0LL;
        (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v49 + 16LL))(v49);
      }
      goto LABEL_34;
    }
    v50 = v57;
    v10 = 0;
    v57 = 0LL;
    v47 = v68;
    *v68 = v50;
    v51 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v51 + 16LL))(v51);
    }
LABEL_103:
    if ( *v47 )
      goto LABEL_34;
LABEL_33:
    v10 = -2147023728;
    goto LABEL_34;
  }
  while ( 1 )
  {
    Locale = 0LL;
    v55 = 0LL;
    v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, _locale_t *, unsigned __int16 **))(*(_QWORD *)v53 + 56LL))(
            v53,
            v35,
            &v62,
            &Locale,
            &v63);
    v10 = v36;
    if ( v36 < 0 )
      break;
    if ( v62 )
    {
      if ( v62 == 1 )
      {
        if ( !v21 )
        {
          ProcessWorkingDirectoryByPID = CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
                                           v64,
                                           v54[1],
                                           (const unsigned __int16 **)&v55);
          v10 = ProcessWorkingDirectoryByPID;
          if ( ProcessWorkingDirectoryByPID < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2E2,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)(unsigned int)ProcessWorkingDirectoryByPID);
            v19 = *(_QWORD *)String1;
            goto LABEL_34;
          }
          v42 = v55;
          if ( v55 )
          {
            operator delete[](0LL);
            v21 = v42;
            v74 = v42;
          }
        }
        v40 = (unsigned int)v21;
      }
      else
      {
        if ( v62 != 2 )
        {
          v10 = -2147418113;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2F2,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)0x8000FFFFLL);
          v19 = *(_QWORD *)String1;
          goto LABEL_34;
        }
        if ( !v22 )
        {
          ProcessParentDirectoryByPID = CQueryKnownGameList::GetProcessParentDirectoryByPID(
                                          v64,
                                          v54[1],
                                          (const unsigned __int16 **)&v55);
          v10 = ProcessParentDirectoryByPID;
          if ( ProcessParentDirectoryByPID < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2EB,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)(unsigned int)ProcessParentDirectoryByPID);
            v19 = *(_QWORD *)String1;
            goto LABEL_34;
          }
          v44 = v55;
          if ( v55 )
          {
            operator delete[](0LL);
            v22 = v44;
            v75 = v44;
          }
        }
        v40 = (unsigned int)v22;
      }
    }
    else
    {
      if ( !v20 )
      {
        ProcessArgsByPID = CQueryKnownGameList::GetProcessArgsByPID(v64, v54[1], (const unsigned __int16 **)&v55);
        v10 = ProcessArgsByPID;
        if ( ProcessArgsByPID < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2D9,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)(unsigned int)ProcessArgsByPID);
          v19 = *(_QWORD *)String1;
          goto LABEL_34;
        }
        v39 = v55;
        if ( v55 )
        {
          operator delete[](0LL);
          v20 = v39;
          v73 = v39;
        }
      }
      v40 = (unsigned int)v20;
    }
    if ( !KnownGameList::StrStrInsensitive(
            (KnownGameList *)Locale,
            (const unsigned __int16 *)(unsigned int)v63,
            v40,
            v37) )
      goto LABEL_31;
    ++v35;
    v34 = v52;
    v10 = 0;
    if ( v35 >= v52 )
      goto LABEL_80;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D3,
    (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)(unsigned int)v36);
  v19 = *(_QWORD *)String1;
LABEL_34:
  operator delete[](v22);
  operator delete[](v21);
  operator delete[](v20);
  if ( v19 )
  {
    v69 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v30 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v16 = v60;
LABEL_39:
  if ( v16 )
  {
    v70 = 0LL;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v16 + 16LL))(v16);
  }
LABEL_41:
  operator delete[](v13);
  return v10;
}
