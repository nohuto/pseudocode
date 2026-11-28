/*
 * XREFs of ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1800452D0
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1800445A0 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180044640 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumerateEntries@@AEAPEAEAEAK@Z @ 0x1800456C0 (--$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumer.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8BF4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800CB950 (_alloca_probe.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1801138A4 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x18016EA84 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18016F4F4 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18016F8EC (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18016FB70 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x180170828 (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CQueryKnownGameList::GetGameEntryByIdentifier(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct KnownGameList::IGameEntry **a4)
{
  __int64 v6; // rax
  const unsigned __int16 **v7; // rdi
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // r13d
  _BYTE *v11; // rdi
  void *v12; // rsi
  int v13; // eax
  int v14; // eax
  struct KnownGameList::IGameEntry *v15; // rbx
  int v16; // eax
  const unsigned __int16 *v17; // rdx
  const unsigned __int16 *v18; // rdi
  unsigned __int16 *v19; // r14
  unsigned __int16 *v20; // r15
  unsigned __int16 *v21; // r12
  int v22; // eax
  int v23; // eax
  unsigned int v24; // r13d
  __crt_locale_pointers *v25; // rdx
  int v26; // eax
  wint_t v27; // ax
  int v28; // r13d
  const unsigned __int16 *v29; // rcx
  __int64 v31; // r9
  __int64 v32; // rdx
  int v33; // eax
  unsigned __int16 v34; // r8
  __int64 v35; // rdx
  int v36; // eax
  const unsigned __int16 *v37; // r9
  int ProcessArgsByPID; // eax
  unsigned __int16 *v39; // r13
  unsigned int v40; // r8d
  int ProcessWorkingDirectoryByPID; // eax
  unsigned __int16 *v42; // r13
  int ProcessParentDirectoryByPID; // eax
  unsigned __int16 *v44; // r13
  const unsigned __int16 *v45; // r13
  const unsigned __int16 *v46; // rcx
  struct KnownGameList::IGameEntry **v47; // rcx
  int v48; // eax
  struct KnownGameList::IGameEntry *v49; // rcx
  unsigned int v50; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v51; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v52; // [rsp+40h] [rbp-C0h] BYREF
  struct KnownGameList::IGameEntry *v53; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v54[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v55; // [rsp+58h] [rbp-A8h] BYREF
  _locale_t Locale; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v57; // [rsp+68h] [rbp-98h] BYREF
  int v58; // [rsp+70h] [rbp-90h] BYREF
  int v59; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned __int16 *v60; // [rsp+78h] [rbp-88h] BYREF
  CQueryKnownGameList *v61; // [rsp+80h] [rbp-80h]
  const unsigned __int16 *v62; // [rsp+88h] [rbp-78h] BYREF
  __int64 v63; // [rsp+90h] [rbp-70h]
  struct KnownGameList::IGameEntry **v64; // [rsp+98h] [rbp-68h]
  _BYTE *v65; // [rsp+A0h] [rbp-60h]
  _BYTE *v66; // [rsp+A8h] [rbp-58h]
  __int64 v67; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v68; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v69; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v70; // [rsp+C8h] [rbp-38h]
  __int64 v71; // [rsp+D0h] [rbp-30h]
  wchar_t String1[8]; // [rsp+D8h] [rbp-28h] BYREF
  const unsigned __int16 *v73; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v74[4096]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1158h] [rbp+1058h]

  v71 = -2LL;
  v64 = a4;
  v54[1] = a3;
  v62 = a2;
  v61 = this;
  *a4 = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v63 = v6;
  v7 = 0LL;
  if ( a2 )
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
        if ( !String1[0] || _wcsnicmp(String1, a2, 4uLL) > 0 )
        {
          if ( !v7 )
            goto LABEL_103;
LABEL_11:
          v11 = v74;
          v12 = 0LL;
          v65 = 0LL;
          v54[0] = 4096;
          v13 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, _BYTE *, unsigned int *))(*(_QWORD *)this
                                                                                                  + 96LL))(
                  this,
                  v8 - 1,
                  v74,
                  v54);
          v10 = v13;
          if ( v13 )
          {
            if ( v13 == -2147024774 )
            {
              v11 = operator new[](v54[0], (const struct std::nothrow_t *)&std::nothrow);
              if ( v11 )
              {
                operator delete[](0LL);
                v12 = v11;
                v65 = v11;
                v14 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, _BYTE *, unsigned int *))(*(_QWORD *)this + 96LL))(
                        this,
                        v8 - 1,
                        v11,
                        v54);
                v10 = v14;
                if ( v14 >= 0 )
                  goto LABEL_15;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x297,
                  (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)(unsigned int)v14);
              }
              else
              {
                v10 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x293,
                  (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)0x8007000ELL);
              }
            }
            else if ( v13 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x28E,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)(unsigned int)v13);
            }
LABEL_38:
            operator delete[](v12);
            return v10;
          }
LABEL_15:
          v15 = 0LL;
          v50 = v54[0];
          v57 = v11;
          v53 = 0LL;
          if ( v11 )
          {
            v16 = Microsoft::WRL::Details::MakeAndInitialize<CEnumerateEntries,CEnumerateEntries,unsigned char * &,unsigned long &>(
                    &v53,
                    &v57,
                    &v50);
            v10 = v16;
            if ( v16 >= 0 )
            {
              v15 = v53;
              *(_QWORD *)String1 = v53;
              v10 = 0;
              v17 = 0LL;
              v52 = 0LL;
              v18 = 0LL;
              v73 = 0LL;
              v19 = 0LL;
              v68 = 0LL;
              v20 = 0LL;
              v69 = 0LL;
              v21 = 0LL;
              v70 = 0LL;
              do
              {
                while ( 1 )
                {
                  if ( v17 )
                  {
                    v52 = 0LL;
                    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v17 + 16LL))(v17);
                  }
                  v22 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, const unsigned __int16 **))(*(_QWORD *)v15 + 24LL))(
                          v15,
                          &v52);
                  LODWORD(v53) = v22;
                  if ( v22 )
                    goto LABEL_86;
                  v57 = 0LL;
                  v23 = (*(__int64 (__fastcall **)(const unsigned __int16 *, _BYTE **, int *))(*(_QWORD *)v52 + 24LL))(
                          v52,
                          &v57,
                          &v58);
                  v10 = v23;
                  if ( v23 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x2A9,
                      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                      (const char *)(unsigned int)v23);
                    goto LABEL_32;
                  }
                  LODWORD(v55) = v58;
                  v66 = v57;
                  v50 = 0;
                  v24 = 0;
                  v25 = _create_locale(0, "C");
                  Locale = v25;
                  v26 = 0;
                  while ( v24 < (unsigned int)v55 && v24 < (unsigned int)v63 )
                  {
                    v67 = 2LL * v24;
                    LOWORD(v50) = _towlower_l(*(_WORD *)&v66[v67], v25);
                    v27 = _towlower_l(v62[(unsigned __int64)v67 / 2], Locale);
                    v26 = (unsigned __int16)v50 - v27;
                    v50 = v26;
                    ++v24;
                    v25 = Locale;
                    if ( v26 )
                    {
                      v28 = v26;
                      goto LABEL_27;
                    }
                  }
                  if ( v24 == (_DWORD)v55 )
                  {
                    if ( v24 != (_DWORD)v63 )
                      v26 = -1;
                    v28 = v26;
                  }
                  else
                  {
                    v28 = 1;
                  }
LABEL_27:
                  _free_locale(v25);
                  if ( v28 > 0 )
                  {
                    if ( !v18 )
                    {
LABEL_31:
                      v10 = -2147023728;
                      goto LABEL_32;
                    }
                    goto LABEL_96;
                  }
                  if ( !v28 )
                  {
                    v33 = (*(__int64 (__fastcall **)(const unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v52 + 40LL))(
                            v52,
                            &v51);
                    v10 = v33;
                    if ( v33 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x2BF,
                        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)(unsigned int)v33);
                      goto LABEL_32;
                    }
                    v34 = v51;
                    if ( !v51 || v54[1] )
                      break;
                  }
LABEL_29:
                  v17 = v52;
                  v10 = 0;
                }
                v10 = 0;
                v35 = 0LL;
                v50 = 0;
                if ( v51 )
                {
                  while ( 1 )
                  {
                    Locale = 0LL;
                    v55 = 0LL;
                    v36 = (*(__int64 (__fastcall **)(const unsigned __int16 *, __int64, int *, _locale_t *, unsigned __int16 **))(*(_QWORD *)v52 + 56LL))(
                            v52,
                            v35,
                            &v59,
                            &Locale,
                            &v60);
                    v10 = v36;
                    if ( v36 < 0 )
                      break;
                    if ( v59 )
                    {
                      if ( v59 == 1 )
                      {
                        if ( !v20 )
                        {
                          ProcessWorkingDirectoryByPID = CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
                                                           v61,
                                                           v54[1],
                                                           (const unsigned __int16 **)&v55);
                          v10 = ProcessWorkingDirectoryByPID;
                          if ( ProcessWorkingDirectoryByPID < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x2E3,
                              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                              (const char *)(unsigned int)ProcessWorkingDirectoryByPID);
                            goto LABEL_32;
                          }
                          v42 = v55;
                          if ( v55 )
                          {
                            operator delete[](0LL);
                            v20 = v42;
                            v69 = v42;
                          }
                        }
                        v40 = (unsigned int)v20;
                      }
                      else
                      {
                        if ( v59 != 2 )
                        {
                          v10 = -2147418113;
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x2F3,
                            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                            (const char *)0x8000FFFFLL);
                          goto LABEL_32;
                        }
                        if ( !v21 )
                        {
                          ProcessParentDirectoryByPID = CQueryKnownGameList::GetProcessParentDirectoryByPID(
                                                          v61,
                                                          v54[1],
                                                          (const unsigned __int16 **)&v55);
                          v10 = ProcessParentDirectoryByPID;
                          if ( ProcessParentDirectoryByPID < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x2EC,
                              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                              (const char *)(unsigned int)ProcessParentDirectoryByPID);
                            goto LABEL_32;
                          }
                          v44 = v55;
                          if ( v55 )
                          {
                            operator delete[](0LL);
                            v21 = v44;
                            v70 = v44;
                          }
                        }
                        v40 = (unsigned int)v21;
                      }
                    }
                    else
                    {
                      if ( !v19 )
                      {
                        ProcessArgsByPID = CQueryKnownGameList::GetProcessArgsByPID(
                                             v61,
                                             v54[1],
                                             (const unsigned __int16 **)&v55);
                        v10 = ProcessArgsByPID;
                        if ( ProcessArgsByPID < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x2DA,
                            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                            (const char *)(unsigned int)ProcessArgsByPID);
                          goto LABEL_32;
                        }
                        v39 = v55;
                        if ( v55 )
                        {
                          operator delete[](0LL);
                          v19 = v39;
                          v68 = v39;
                        }
                      }
                      v40 = (unsigned int)v19;
                    }
                    if ( !KnownGameList::StrStrInsensitive(
                            (KnownGameList *)Locale,
                            (const unsigned __int16 *)(unsigned int)v60,
                            v40,
                            v37) )
                      goto LABEL_29;
                    v35 = v50 + 1;
                    v50 = v35;
                    v34 = v51;
                    v10 = 0;
                    if ( (unsigned int)v35 >= v51 )
                      goto LABEL_78;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x2D4,
                    (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    (const char *)(unsigned int)v36);
                  goto LABEL_32;
                }
LABEL_78:
                v17 = v52;
                if ( v18 != v52 )
                {
                  v45 = v52;
                  if ( v52 )
                  {
                    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v52 + 8LL))(v52);
                    v17 = v52;
                    v34 = v51;
                  }
                  v46 = v18;
                  v18 = v45;
                  v73 = v45;
                  if ( v46 )
                  {
                    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v46 + 16LL))(v46);
                    v17 = v52;
                    v34 = v51;
                  }
                  v10 = 0;
                }
              }
              while ( !v34 );
              v22 = (int)v53;
LABEL_86:
              if ( !v18 )
              {
                if ( v22 == 1 )
                  goto LABEL_31;
                v47 = v64;
                goto LABEL_100;
              }
LABEL_96:
              v53 = 0LL;
              v62 = v18;
              v48 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
                      &v53,
                      &v62);
              v10 = v48;
              if ( v48 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x315,
                  (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)(unsigned int)v48);
                v49 = v53;
                if ( v53 )
                {
                  v53 = 0LL;
                  (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v49 + 16LL))(v49);
                }
                goto LABEL_32;
              }
              v47 = v64;
              *v64 = v53;
              v10 = 0;
LABEL_100:
              if ( !*v47 )
                goto LABEL_31;
LABEL_32:
              operator delete[](v21);
              operator delete[](v20);
              operator delete[](v19);
              if ( v18 )
                (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v18 + 16LL))(v18);
              v29 = v52;
              if ( v52 )
              {
                v52 = 0LL;
                (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v29 + 16LL))(v29);
              }
              goto LABEL_36;
            }
            v31 = (unsigned int)v16;
            v32 = 1500LL;
          }
          else
          {
            v10 = -2147467261;
            v31 = 2147500035LL;
            v32 = 1498LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v32,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)v31);
          Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v53);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x29B,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)v10);
LABEL_36:
          if ( v15 )
            (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v15 + 16LL))(v15);
          goto LABEL_38;
        }
        v7 = &v73;
        if ( ++v8 >= *((_DWORD *)this + 200) )
          goto LABEL_11;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x433,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
LABEL_103:
      v10 = -2147024894;
    }
  }
  else
  {
    v10 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42D,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x286,
    (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)v10);
  return v10;
}
