/*
 * XREFs of ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180013260
 * Callers:
 *     <none>
 * Callees:
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x180006ED8 (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x1800137A4 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800B1860 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800B1CE0 (_alloca_probe.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F0C68 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CQueryKnownGameList::GetGameEntryFromGameConfig(
        CQueryKnownGameList *this,
        struct ExecutionModel::GameConfig *a2,
        struct KnownGameList::IGameEntry **a3)
{
  _DWORD *v4; // r13
  const wchar_t *v5; // r12
  __int64 v6; // r15
  __int128 *v7; // rdi
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // esi
  unsigned int v11; // ebx
  _BYTE *v12; // r12
  void *v13; // rdi
  int v14; // eax
  int v15; // eax
  int v16; // esi
  _DWORD *v17; // rbx
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  unsigned int v21; // r12d
  int v22; // r14d
  unsigned int v23; // esi
  __crt_locale_pointers *locale; // r13
  int v25; // r15d
  wint_t v26; // ax
  bool v27; // zf
  int v28; // eax
  unsigned int v29; // r14d
  int v30; // eax
  struct KnownGameList::IGameEntry *v31; // rax
  struct KnownGameList::IGameEntry **v32; // rbx
  struct KnownGameList::IGameEntry *v33; // rcx
  __int64 v34; // rcx
  int v36; // eax
  const unsigned __int16 *v37; // r9
  unsigned int v38; // edx
  __int64 v39; // r8
  _WORD *v40; // r8
  __int64 v41; // rdx
  unsigned int v42; // ecx
  unsigned int v43; // edx
  __int64 v44; // r8
  unsigned int v45; // ecx
  unsigned int v46; // edx
  struct KnownGameList::IGameEntry *v47; // rcx
  unsigned __int16 **v48; // [rsp+20h] [rbp-E0h]
  int v49; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v50[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v51[3]; // [rsp+34h] [rbp-CCh] BYREF
  struct KnownGameList::IGameEntry *v52; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD *v53; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v54; // [rsp+50h] [rbp-B0h] BYREF
  int v55; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 *v56; // [rsp+58h] [rbp-A8h] BYREF
  struct ExecutionModel::GameConfig *v57; // [rsp+60h] [rbp-A0h]
  _DWORD *v58; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v59; // [rsp+70h] [rbp-90h] BYREF
  __int64 v60; // [rsp+78h] [rbp-88h]
  KnownGameList *v61; // [rsp+80h] [rbp-80h] BYREF
  struct KnownGameList::IGameEntry **v62; // [rsp+88h] [rbp-78h]
  _DWORD *v63; // [rsp+90h] [rbp-70h]
  unsigned int v64; // [rsp+98h] [rbp-68h]
  _BYTE *v65; // [rsp+A0h] [rbp-60h]
  const wchar_t *v66; // [rsp+A8h] [rbp-58h]
  _QWORD v67[2]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t String1[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v69; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v70[4096]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1128h] [rbp+1028h]

  v67[1] = -2LL;
  v62 = a3;
  v57 = a2;
  v4 = 0LL;
  *a3 = 0LL;
  v5 = (const wchar_t *)*((_QWORD *)a2 + 3);
  v66 = v5;
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  v60 = v6;
  v7 = 0LL;
  if ( v5 )
  {
    v8 = 0;
    if ( *((_DWORD *)this + 200) )
    {
      while ( 1 )
      {
        v9 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, wchar_t *))(*(_QWORD *)this + 88LL))(
               this,
               v8,
               String1);
        v10 = v9;
        if ( v9 < 0 )
          break;
        if ( !String1[0] || _wcsnicmp(String1, v5, 4uLL) > 0 )
        {
          if ( !v7 )
            goto LABEL_93;
LABEL_11:
          v11 = v8 - 1;
          v64 = v11;
          v12 = v70;
          v13 = 0LL;
          v65 = 0LL;
          v51[0] = 4096;
          v14 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, _BYTE *, _DWORD *))(*(_QWORD *)this + 96LL))(
                  this,
                  v11,
                  v70,
                  v51);
          v10 = v14;
          if ( v14 )
          {
            if ( v14 == -2147024774 )
            {
              v12 = operator new[](v51[0], (const struct std::nothrow_t *)&std::nothrow);
              if ( v12 )
              {
                operator delete[](0LL);
                v13 = v12;
                v65 = v12;
                v15 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, _BYTE *, _DWORD *))(*(_QWORD *)this
                                                                                                  + 96LL))(
                        this,
                        v11,
                        v12,
                        v51);
                v10 = v15;
                if ( v15 >= 0 )
                  goto LABEL_15;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x197,
                  (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)(unsigned int)v15,
                  (int)v48);
              }
              else
              {
                v10 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x193,
                  (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)0x8007000ELL,
                  (int)v48);
              }
            }
            else if ( v14 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x18E,
                (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)(unsigned int)v14,
                (int)v48);
            }
LABEL_42:
            operator delete[](v13);
            return v10;
          }
LABEL_15:
          v63 = 0LL;
          v16 = v51[0];
          v53 = 0LL;
          if ( v12 )
          {
            v53 = 0LL;
            v17 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            v58 = v17;
            if ( v17 )
            {
              *(_QWORD *)v17 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
              v17[3] = 1;
              *(_QWORD *)v17 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IEnumerateEntries>::`vftable';
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
              *(_QWORD *)v17 = &CEnumerateEntries::`vftable';
              *((_QWORD *)v17 + 2) = v12;
              v17[6] = v16;
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v17 + 8LL))(v17);
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v17 + 16LL))(v17);
              v53 = v17;
              v63 = v17;
              *(_QWORD *)&v51[1] = 0LL;
              while ( 1 )
              {
LABEL_20:
                v18 = *(_QWORD *)&v51[1];
                if ( *(_QWORD *)&v51[1] )
                {
                  *(_QWORD *)&v51[1] = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
                }
                v19 = (*(__int64 (__fastcall **)(_DWORD *, _DWORD *))(*(_QWORD *)v17 + 24LL))(v17, &v51[1]);
                if ( v19 )
                  break;
                v59 = 0LL;
                v20 = (*(__int64 (__fastcall **)(_QWORD, _DWORD **, unsigned int *))(**(_QWORD **)&v51[1] + 24LL))(
                        *(_QWORD *)&v51[1],
                        &v59,
                        &v54);
                v10 = v20;
                if ( v20 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x1A8,
                    (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    (const char *)(unsigned int)v20,
                    (int)v48);
                  goto LABEL_37;
                }
                v21 = v54;
                v58 = v59;
                v22 = 0;
                v23 = 0;
                locale = _create_locale(0, "C");
                while ( v23 < v21 && v23 < (unsigned int)v6 )
                {
                  v25 = _towlower_l(*((_WORD *)v58 + v23), locale);
                  v26 = _towlower_l(v66[v23++], locale);
                  v27 = v25 == v26;
                  v22 = v25 - v26;
                  LODWORD(v6) = v60;
                  if ( !v27 )
                    goto LABEL_28;
                }
                if ( !v22 )
                {
                  if ( v23 == v21 )
                  {
                    if ( v23 != (_DWORD)v6 )
                      v22 = -1;
                  }
                  else
                  {
                    v22 = 1;
                  }
                }
LABEL_28:
                _free_locale(locale);
                if ( v22 > 0 )
                  goto LABEL_88;
                if ( !v22 )
                {
                  v28 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**(_QWORD **)&v51[1] + 40LL))(
                          *(_QWORD *)&v51[1],
                          v50);
                  v10 = v28;
                  if ( v28 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x1B7,
                      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                      (const char *)(unsigned int)v28,
                      (int)v48);
                    goto LABEL_37;
                  }
                  v29 = 0;
                  if ( !v50[0] )
                  {
LABEL_32:
                    v52 = 0LL;
                    v67[0] = *(_QWORD *)&v51[1];
                    v30 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
                            &v52,
                            v67);
                    v10 = v30;
                    if ( v30 >= 0 )
                    {
                      v31 = v52;
                      v52 = 0LL;
                      v32 = v62;
                      *v62 = v31;
                      v33 = v52;
                      if ( v52 )
                      {
                        v52 = 0LL;
                        (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v33 + 16LL))(v33);
                      }
                      goto LABEL_35;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x206,
                      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                      (const char *)(unsigned int)v30,
                      (int)v48);
                    v47 = v52;
                    if ( v52 )
                    {
                      v52 = 0LL;
                      (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v47 + 16LL))(v47);
                    }
                    goto LABEL_37;
                  }
LABEL_48:
                  v61 = 0LL;
                  v48 = &v56;
                  v36 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *, KnownGameList **))(**(_QWORD **)&v51[1] + 56LL))(
                          *(_QWORD *)&v51[1],
                          v29,
                          &v55,
                          &v61);
                  v10 = v36;
                  if ( v36 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x1C3,
                      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                      (const char *)(unsigned int)v36,
                      (int)&v56);
                    goto LABEL_37;
                  }
                  if ( v55 )
                  {
                    if ( v55 != 1 )
                    {
                      if ( v55 != 2 )
                      {
                        v10 = -2147418113;
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x1EA,
                          (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                          (const char *)0x8000FFFFLL,
                          (int)&v56);
                        goto LABEL_37;
                      }
                      v37 = 0LL;
                      v38 = *((_DWORD *)v57 + 4);
                      if ( !v38 )
                        continue;
                      v39 = *((_QWORD *)v57 + 1);
                      while ( *(_DWORD *)(v39 + 16LL * (unsigned int)v37) != 2 )
                      {
                        v37 = (const unsigned __int16 *)(unsigned int)((_DWORD)v37 + 1);
                        if ( (unsigned int)v37 >= v38 )
                          goto LABEL_20;
                      }
                      v40 = *(_WORD **)(v39 + 16LL * (unsigned int)v37 + 8);
                      goto LABEL_56;
                    }
                    v45 = 0;
                    v46 = *((_DWORD *)v57 + 4);
                    if ( !v46 )
                      continue;
                    v37 = (const unsigned __int16 *)*((_QWORD *)v57 + 1);
                    while ( 1 )
                    {
                      v44 = v45;
                      if ( *(_DWORD *)&v37[8 * v45] == 1 )
                        break;
                      if ( ++v45 >= v46 )
                        goto LABEL_20;
                    }
                  }
                  else
                  {
                    v42 = 0;
                    v43 = *((_DWORD *)v57 + 4);
                    if ( !v43 )
                      continue;
                    v37 = (const unsigned __int16 *)*((_QWORD *)v57 + 1);
                    while ( 1 )
                    {
                      v44 = v42;
                      if ( !*(_DWORD *)&v37[8 * v42] )
                        break;
                      if ( ++v42 >= v43 )
                        goto LABEL_20;
                    }
                  }
                  v40 = *(_WORD **)&v37[8 * v44 + 4];
LABEL_56:
                  if ( !v40
                    || !KnownGameList::StrStrInsensitive(v61, (const unsigned __int16 *)(unsigned int)v56, v40, v37) )
                  {
                    continue;
                  }
                  if ( ++v29 >= v50[0] )
                    goto LABEL_32;
                  goto LABEL_48;
                }
              }
              if ( v19 != 1 )
              {
                v32 = v62;
LABEL_35:
                if ( *v32 )
                {
                  v10 = 0;
                  goto LABEL_37;
                }
              }
LABEL_88:
              v10 = -2147023728;
LABEL_37:
              v34 = *(_QWORD *)&v51[1];
              if ( *(_QWORD *)&v51[1] )
              {
                *(_QWORD *)&v51[1] = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
              }
              v4 = v53;
              goto LABEL_40;
            }
            Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v58);
            v10 = -2147024882;
            v41 = 1500LL;
          }
          else
          {
            v10 = -2147467261;
            v41 = 1498LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v41,
            (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)v10,
            (int)v48);
          Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v53);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x19D,
            (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)v10,
            v49);
LABEL_40:
          if ( v4 )
          {
            v63 = 0LL;
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
          }
          goto LABEL_42;
        }
        v69 = *(_OWORD *)String1;
        v7 = &v69;
        if ( ++v8 >= *((_DWORD *)this + 200) )
          goto LABEL_11;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x433,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v9,
        (int)v48);
    }
    else
    {
LABEL_93:
      v10 = -2147024894;
    }
  }
  else
  {
    v10 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42D,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL,
      (int)v48);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x185,
    (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)v10,
    (int)v48);
  return v10;
}
