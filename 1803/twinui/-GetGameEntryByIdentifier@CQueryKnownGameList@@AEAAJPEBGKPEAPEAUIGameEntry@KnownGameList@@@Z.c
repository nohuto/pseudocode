/*
 * XREFs of ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180036390
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180036910 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1800369A0 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumerateEntries@@AEAPEAEAEAK@Z @ 0x180035F14 (--$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumer.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumerateEntries@KnownGameList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036000 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumerateEntrie.c)
 *     ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z @ 0x180036790 (-GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z.c)
 *     ?GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z @ 0x1800368D0 (-GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z.c)
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180036DD0 (-GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@KnownGameList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036F80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@Known.c)
 *     ?GetIdentifier@CGameEntry@@UEAAJPEAPEBGPEAK@Z @ 0x180037470 (-GetIdentifier@CGameEntry@@UEAAJPEAPEBGPEAK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180065FB0 (_alloca_probe.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x180096870 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x180119F2C (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18011A8B4 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18011AC18 (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18011AE30 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x18011B8A8 (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CQueryKnownGameList::GetGameEntryByIdentifier(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct KnownGameList::IGameEntry **a4)
{
  __int64 v6; // rax
  unsigned __int16 **v7; // rdi
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // rax
  int TOCByIndex; // eax
  unsigned int v11; // r13d
  unsigned int v12; // ebx
  unsigned __int8 *v13; // rsi
  unsigned __int8 *v14; // rdi
  int (*v15)(CQueryKnownGameList *__hidden, unsigned int, unsigned __int8 *, unsigned int *); // rax
  int RawEntriesByTOCIdx; // eax
  int (*v17)(CQueryKnownGameList *__hidden, unsigned int, unsigned __int8 *, unsigned int *); // rax
  int v18; // eax
  CEnumerateEntries *v19; // rbx
  int v20; // eax
  __int64 v21; // rdx
  unsigned __int16 *v22; // rsi
  unsigned __int16 *v23; // r14
  unsigned __int16 *v24; // r15
  unsigned __int16 *v25; // r12
  void (__fastcall *v26)(__int64); // rax
  __int64 (__fastcall *v27)(CEnumerateEntries *__hidden, struct KnownGameList::IGameEntry **); // rax
  unsigned int v28; // eax
  __int64 (__fastcall *v29)(CGameEntry *__hidden, const unsigned __int16 **, unsigned int *); // rax
  int Identifier; // eax
  unsigned int v31; // edx
  unsigned __int16 *v32; // r8
  unsigned int v33; // r13d
  wint_t v34; // ax
  int v35; // eax
  volatile int *v36; // rdx
  __int64 v37; // rcx
  void (*v38)(void); // rax
  __int64 (__fastcall *v39)(__int64, volatile int *); // rax
  __int64 v41; // r9
  __int64 v42; // rdx
  int v43; // eax
  unsigned __int16 v44; // r8
  __int64 v45; // rdx
  int v46; // eax
  const unsigned __int16 *v47; // r9
  int ProcessArgsByPID; // eax
  unsigned __int16 *v49; // r13
  unsigned int v50; // r8d
  int ProcessWorkingDirectoryByPID; // eax
  unsigned __int16 *v52; // r13
  int ProcessParentDirectoryByPID; // eax
  unsigned __int16 *v54; // r13
  unsigned __int16 *v55; // r13
  unsigned __int16 *v56; // rcx
  struct KnownGameList::IGameEntry **v57; // rcx
  int v58; // eax
  CEnumerateEntries *v59; // rcx
  unsigned __int16 v60[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v61[3]; // [rsp+34h] [rbp-CCh] BYREF
  CEnumerateEntries *v62; // [rsp+40h] [rbp-C0h] BYREF
  int v63; // [rsp+48h] [rbp-B8h]
  unsigned int v64; // [rsp+4Ch] [rbp-B4h]
  unsigned int v65; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v66; // [rsp+58h] [rbp-A8h] BYREF
  KnownGameList *v67; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v68; // [rsp+68h] [rbp-98h] BYREF
  int v69; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int16 *v70; // [rsp+70h] [rbp-90h] BYREF
  CQueryKnownGameList *v71; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v72; // [rsp+80h] [rbp-80h] BYREF
  __int64 v73; // [rsp+88h] [rbp-78h]
  struct KnownGameList::IGameEntry **v74; // [rsp+90h] [rbp-70h]
  unsigned __int8 *v75; // [rsp+98h] [rbp-68h]
  const unsigned __int16 *v76; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v77; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v78; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v79; // [rsp+B8h] [rbp-48h]
  __int64 v80; // [rsp+C0h] [rbp-40h]
  wchar_t String1[8]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v82; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int8 v83[4096]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1148h] [rbp+1048h]

  v80 = -2LL;
  v74 = a4;
  v64 = a3;
  v76 = a2;
  v71 = this;
  *a4 = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v73 = v6;
  v7 = 0LL;
  if ( !a2 )
  {
    v11 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1034LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
LABEL_120:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      639LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v11);
    return v11;
  }
  v8 = 0;
  if ( !*((_DWORD *)this + 200) )
  {
LABEL_119:
    v11 = -2147024894;
    goto LABEL_120;
  }
  while ( 1 )
  {
    v9 = *(__int64 (__fastcall **)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))(*(_QWORD *)this + 88LL);
    if ( v9 == CQueryKnownGameList::GetTOCByIndex )
      TOCByIndex = CQueryKnownGameList::GetTOCByIndex(
                     this,
                     v8,
                     (struct KnownGameList::CookedKGLTableOfContents *)String1);
    else
      TOCByIndex = v9(this, v8, (struct KnownGameList::CookedKGLTableOfContents *)String1);
    v11 = TOCByIndex;
    if ( TOCByIndex < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1040LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)TOCByIndex);
      goto LABEL_120;
    }
    if ( !String1[0] || _wcsnicmp(String1, a2, 4uLL) > 0 )
      break;
    v7 = &v82;
    if ( ++v8 >= *((_DWORD *)this + 200) )
      goto LABEL_13;
  }
  if ( !v7 )
    goto LABEL_119;
LABEL_13:
  v12 = v8 - 1;
  v13 = v83;
  v14 = 0LL;
  v75 = 0LL;
  v61[0] = 4096;
  v15 = *(int (**)(CQueryKnownGameList *__hidden, unsigned int, unsigned __int8 *, unsigned int *))(*(_QWORD *)this
                                                                                                  + 96LL);
  if ( v15 == CQueryKnownGameList::GetRawEntriesByTOCIdx )
    RawEntriesByTOCIdx = CQueryKnownGameList::GetRawEntriesByTOCIdx(this, v12, v83, v61);
  else
    RawEntriesByTOCIdx = ((__int64 (__fastcall *)(CQueryKnownGameList *, _QWORD, unsigned __int8 *, unsigned int *))v15)(
                           this,
                           v12,
                           v83,
                           v61);
  v11 = RawEntriesByTOCIdx;
  if ( !RawEntriesByTOCIdx )
  {
LABEL_21:
    v19 = 0LL;
    v65 = v61[0];
    v67 = (KnownGameList *)v13;
    v62 = 0LL;
    if ( v13 )
    {
      v20 = Microsoft::WRL::Details::MakeAndInitialize<CEnumerateEntries,CEnumerateEntries,unsigned char * &,unsigned long &>(
              &v62,
              &v67,
              (int *)&v65);
      v11 = v20;
      if ( v20 >= 0 )
      {
        v19 = v62;
        *(_QWORD *)String1 = v62;
        v21 = 0LL;
        *(_QWORD *)&v61[1] = 0LL;
        v22 = 0LL;
        v82 = 0LL;
        v23 = 0LL;
        v77 = 0LL;
        v24 = 0LL;
        v78 = 0LL;
        v25 = 0LL;
        v79 = 0LL;
        while ( 1 )
        {
LABEL_24:
          if ( v21 )
          {
            *(_QWORD *)&v61[1] = 0LL;
            v26 = *(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL);
            if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release(v21);
            else
              v26(v21);
          }
          v27 = *(__int64 (__fastcall **)(CEnumerateEntries *__hidden, struct KnownGameList::IGameEntry **))(*(_QWORD *)v19 + 24LL);
          v28 = v27 == CEnumerateEntries::GetNextEntry
              ? CEnumerateEntries::GetNextEntry(v19, (struct KnownGameList::IGameEntry **)&v61[1])
              : v27(v19, (struct KnownGameList::IGameEntry **)&v61[1]);
          v65 = v28;
          if ( v28 )
            break;
          v70 = 0LL;
          v29 = *(__int64 (__fastcall **)(CGameEntry *__hidden, const unsigned __int16 **, unsigned int *))(**(_QWORD **)&v61[1] + 24LL);
          if ( v29 == CGameEntry::GetIdentifier )
            Identifier = CGameEntry::GetIdentifier(*(CGameEntry **)&v61[1], (const unsigned __int16 **)&v70, &v68);
          else
            Identifier = v29(*(CGameEntry **)&v61[1], (const unsigned __int16 **)&v70, &v68);
          v11 = Identifier;
          if ( Identifier < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              674LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)(unsigned int)Identifier);
            goto LABEL_41;
          }
          v31 = v68;
          LODWORD(v66) = v68;
          v32 = v70;
          v72 = v70;
          v33 = 0;
          while ( v33 < v31 && v33 < (unsigned int)v73 )
          {
            v67 = (KnownGameList *)(2LL * v33);
            LOWORD(v63) = _towlower_l(*(_WORD *)((char *)v67 + (_QWORD)v32), g_InvariantLocale);
            v34 = _towlower_l(*(_WORD *)((char *)v67 + (_QWORD)v76), g_InvariantLocale);
            ++v33;
            v35 = (unsigned __int16)v63 - v34;
            v31 = (unsigned int)v66;
            v32 = v72;
            if ( v35 )
            {
              if ( v35 <= 0 )
              {
LABEL_38:
                v21 = *(_QWORD *)&v61[1];
                goto LABEL_24;
              }
LABEL_39:
              if ( v22 )
                goto LABEL_112;
              goto LABEL_40;
            }
          }
          if ( v33 != v31 )
            goto LABEL_39;
          if ( v33 != (_DWORD)v73 )
            goto LABEL_38;
          v43 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, unsigned __int16 *))(**(_QWORD **)&v61[1] + 40LL))(
                  *(_QWORD *)&v61[1],
                  v60,
                  v32);
          v11 = v43;
          if ( v43 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              696LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)(unsigned int)v43);
            goto LABEL_41;
          }
          v44 = v60[0];
          if ( v60[0] && !v64 )
            goto LABEL_38;
          v45 = 0LL;
          v63 = 0;
          if ( v60[0] )
          {
            while ( 1 )
            {
              v67 = 0LL;
              v66 = 0LL;
              v46 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *, KnownGameList **, CEnumerateEntries **))(**(_QWORD **)&v61[1] + 56LL))(
                      *(_QWORD *)&v61[1],
                      v45,
                      &v69,
                      &v67,
                      &v62);
              v11 = v46;
              if ( v46 < 0 )
                break;
              if ( v69 )
              {
                if ( v69 == 1 )
                {
                  if ( !v24 )
                  {
                    ProcessWorkingDirectoryByPID = CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
                                                     v71,
                                                     v64,
                                                     (const unsigned __int16 **)&v66);
                    v11 = ProcessWorkingDirectoryByPID;
                    if ( ProcessWorkingDirectoryByPID < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        732LL,
                        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)(unsigned int)ProcessWorkingDirectoryByPID);
                      goto LABEL_41;
                    }
                    v52 = v66;
                    if ( v66 )
                    {
                      operator delete[](0LL);
                      v24 = v52;
                      v78 = v52;
                    }
                  }
                  v50 = (unsigned int)v24;
                }
                else
                {
                  if ( v69 != 2 )
                  {
                    v11 = -2147418113;
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      748LL,
                      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                      (const char *)0x8000FFFFLL);
                    goto LABEL_41;
                  }
                  if ( !v25 )
                  {
                    ProcessParentDirectoryByPID = CQueryKnownGameList::GetProcessParentDirectoryByPID(
                                                    v71,
                                                    v64,
                                                    (const unsigned __int16 **)&v66);
                    v11 = ProcessParentDirectoryByPID;
                    if ( ProcessParentDirectoryByPID < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        741LL,
                        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)(unsigned int)ProcessParentDirectoryByPID);
                      goto LABEL_41;
                    }
                    v54 = v66;
                    if ( v66 )
                    {
                      operator delete[](0LL);
                      v25 = v54;
                      v79 = v54;
                    }
                  }
                  v50 = (unsigned int)v25;
                }
              }
              else
              {
                if ( !v23 )
                {
                  ProcessArgsByPID = CQueryKnownGameList::GetProcessArgsByPID(v71, v64, (const unsigned __int16 **)&v66);
                  v11 = ProcessArgsByPID;
                  if ( ProcessArgsByPID < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      723LL,
                      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                      (const char *)(unsigned int)ProcessArgsByPID);
                    goto LABEL_41;
                  }
                  v49 = v66;
                  if ( v66 )
                  {
                    operator delete[](0LL);
                    v23 = v49;
                    v77 = v49;
                  }
                }
                v50 = (unsigned int)v23;
              }
              if ( !KnownGameList::StrStrInsensitive(v67, (const unsigned __int16 *)(unsigned int)v62, v50, v47) )
                goto LABEL_38;
              v45 = (unsigned int)(v63 + 1);
              v63 = v45;
              v44 = v60[0];
              if ( (unsigned int)v45 >= v60[0] )
                goto LABEL_95;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              717LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)(unsigned int)v46);
            goto LABEL_41;
          }
LABEL_95:
          v21 = *(_QWORD *)&v61[1];
          if ( v22 != *(unsigned __int16 **)&v61[1] )
          {
            v55 = *(unsigned __int16 **)&v61[1];
            if ( *(_QWORD *)&v61[1] )
            {
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v61[1] + 8LL))(*(_QWORD *)&v61[1]);
              v21 = *(_QWORD *)&v61[1];
              v44 = v60[0];
            }
            v56 = v22;
            v22 = v55;
            v82 = v55;
            if ( v56 )
            {
              (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v56 + 16LL))(v56);
              v21 = *(_QWORD *)&v61[1];
              v44 = v60[0];
            }
          }
          if ( v44 )
          {
            v28 = v65;
            break;
          }
        }
        if ( v22 )
        {
LABEL_112:
          v62 = 0LL;
          v72 = v22;
          v58 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
                  &v62,
                  &v72);
          v11 = v58;
          if ( v58 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              782LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)(unsigned int)v58);
            v59 = v62;
            if ( v62 )
            {
              v62 = 0LL;
              (*(void (__fastcall **)(CEnumerateEntries *))(*(_QWORD *)v59 + 16LL))(v59);
            }
LABEL_41:
            operator delete[](v25);
            operator delete[](v24);
            operator delete[](v23);
            if ( v22 )
              (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v22 + 16LL))(v22);
            v37 = *(_QWORD *)&v61[1];
            if ( *(_QWORD *)&v61[1] )
            {
              *(_QWORD *)&v61[1] = 0LL;
              v38 = *(void (**)(void))(*(_QWORD *)v37 + 16LL);
              if ( (char *)v38 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release(v37);
              else
                v38();
            }
            goto LABEL_46;
          }
          v57 = v74;
          *v74 = v62;
        }
        else
        {
          if ( v28 == 1 )
          {
LABEL_40:
            v11 = -2147023728;
            goto LABEL_41;
          }
          v57 = v74;
        }
        v11 = 0;
        if ( !*v57 )
          goto LABEL_40;
        goto LABEL_41;
      }
      v41 = (unsigned int)v20;
      v42 = 1465LL;
    }
    else
    {
      v11 = -2147467261;
      v41 = 2147500035LL;
      v42 = 1463LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v42,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v41);
    Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v62);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      660LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v11);
LABEL_46:
    if ( v19 )
    {
      v39 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v19 + 16LL);
      if ( v39 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries>::Release(
          (__int64)v19,
          v36);
      else
        ((void (__fastcall *)(CEnumerateEntries *))v39)(v19);
    }
    goto LABEL_49;
  }
  if ( RawEntriesByTOCIdx == -2147024774 )
  {
    v13 = (unsigned __int8 *)operator new[](v61[0], (const struct std::nothrow_t *)&std::nothrow);
    if ( v13 )
    {
      operator delete[](0LL);
      v14 = v13;
      v75 = v13;
      v17 = *(int (**)(CQueryKnownGameList *__hidden, unsigned int, unsigned __int8 *, unsigned int *))(*(_QWORD *)this + 96LL);
      if ( v17 == CQueryKnownGameList::GetRawEntriesByTOCIdx )
        v18 = CQueryKnownGameList::GetRawEntriesByTOCIdx(this, v12, v13, v61);
      else
        v18 = ((__int64 (__fastcall *)(CQueryKnownGameList *, _QWORD, unsigned __int8 *, unsigned int *))v17)(
                this,
                v12,
                v13,
                v61);
      v11 = v18;
      if ( v18 >= 0 )
        goto LABEL_21;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        656LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v18);
    }
    else
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        652LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
    }
  }
  else if ( RawEntriesByTOCIdx < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      647LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)RawEntriesByTOCIdx);
  }
LABEL_49:
  operator delete[](v14);
  return v11;
}
