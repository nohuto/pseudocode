/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180012300
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x180011874 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x180011F30 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x180041DB4 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x18007E98C (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 * Callees:
 *     ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PEA_N3@Z @ 0x1800099EC (-GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PE.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z @ 0x180011CE8 (-IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18003F2D0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180043538 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800758AC (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18007C044 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z @ 0x18016A8E0 (-EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(
        IsGameManager *this,
        struct KnownGameList::IGameEntry *a2,
        struct _GUID *a3,
        unsigned int a4,
        bool a5,
        struct Windows::Internal::String *a6,
        struct _GUID *a7)
{
  unsigned int v11; // esi
  int v12; // ecx
  __int64 v13; // rax
  int v14; // eax
  int v15; // ebx
  unsigned int v16; // eax
  void *v17; // rcx
  unsigned int v18; // edi
  __int64 v19; // rax
  int v20; // eax
  unsigned __int16 v21; // di
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  __int64 v25; // r13
  const void *v26; // r15
  __int64 v27; // rbx
  __int64 v28; // rdi
  __int64 v29; // rax
  char *i; // rbx
  _WORD *v31; // rax
  _WORD *v32; // r14
  rsize_t v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // r15
  bool v36; // zf
  __int64 v37; // rcx
  __int64 v38; // r10
  __int64 v39; // rax
  __int64 v40; // rax
  void *v41; // r13
  __int64 v42; // r12
  __int64 v43; // rax
  char *j; // rbx
  __int64 v45; // rbx
  _WORD *v46; // rax
  _WORD *v47; // r14
  rsize_t v48; // rbx
  int v49; // eax
  void *v50; // r12
  unsigned __int64 v51; // r13
  char *k; // rbx
  __int64 v53; // rbx
  unsigned __int16 *v54; // rax
  unsigned __int16 *v55; // rdi
  rsize_t v56; // rbx
  int v57; // eax
  void *v58; // r12
  LPVOID *v59; // rax
  int v61; // ecx
  int v62; // eax
  int v63; // eax
  int v64; // ecx
  __int64 v65; // rcx
  unsigned int v66; // r15d
  unsigned __int64 v67; // r14
  unsigned __int64 v68; // rbx
  unsigned __int16 *v69; // rax
  unsigned __int16 *v70; // rax
  __int64 v71; // rcx
  int v72; // eax
  int v73; // ecx
  DWORD ActiveProcessorCount; // eax
  int GameProfileFromAttribute; // eax
  int v76; // eax
  int v77; // eax
  int v78; // eax
  __int64 v79; // rdx
  __int64 v80; // r9
  __int64 v81; // r9
  __int64 v82; // rdx
  __int64 v83; // r9
  __int64 v84; // rdx
  int *lpOverlapped; // [rsp+20h] [rbp-E0h]
  bool *v86; // [rsp+30h] [rbp-D0h]
  bool *v87; // [rsp+30h] [rbp-D0h]
  bool v88; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v89[5]; // [rsp+71h] [rbp-8Fh] BYREF
  void *v90[2]; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv[2]; // [rsp+88h] [rbp-78h]
  __int64 v92; // [rsp+98h] [rbp-68h]
  unsigned int v93; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v94; // [rsp+A4h] [rbp-5Ch] BYREF
  int v95; // [rsp+A8h] [rbp-58h] BYREF
  int v96; // [rsp+ACh] [rbp-54h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v98; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned __int64 v99; // [rsp+B8h] [rbp-48h] BYREF
  int v100; // [rsp+C0h] [rbp-40h] BYREF
  int v101; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v102; // [rsp+D0h] [rbp-30h]
  _DWORD SourceSize[3]; // [rsp+D4h] [rbp-2Ch]
  LPVOID Context; // [rsp+E0h] [rbp-20h] BYREF
  char v105[8]; // [rsp+E8h] [rbp-18h] BYREF
  void *v106; // [rsp+F0h] [rbp-10h]
  unsigned int v107; // [rsp+F8h] [rbp-8h]
  int v108; // [rsp+100h] [rbp+0h] BYREF
  int v109; // [rsp+104h] [rbp+4h] BYREF
  unsigned __int16 v110[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v111; // [rsp+10Ch] [rbp+Ch] BYREF
  BOOL fPending; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v113[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v114; // [rsp+120h] [rbp+20h] BYREF
  void *v115; // [rsp+128h] [rbp+28h]
  void *v116; // [rsp+130h] [rbp+30h]
  void *v117; // [rsp+138h] [rbp+38h]
  void *Source[2]; // [rsp+140h] [rbp+40h] BYREF
  __m128i *v119; // [rsp+150h] [rbp+50h]
  _WORD *v120; // [rsp+158h] [rbp+58h]
  __int64 v121; // [rsp+160h] [rbp+60h]
  unsigned __int16 *v122; // [rsp+168h] [rbp+68h]
  __int64 v123; // [rsp+170h] [rbp+70h]
  Windows::Internal::String *v124; // [rsp+178h] [rbp+78h]
  unsigned __int16 *v125; // [rsp+180h] [rbp+80h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v127[3]; // [rsp+198h] [rbp+98h] BYREF
  __int128 v128; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v129; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i v130; // [rsp+1D0h] [rbp+D0h] BYREF
  __m128i v131; // [rsp+1E0h] [rbp+E0h] BYREF
  __m128i v132; // [rsp+1F0h] [rbp+F0h] BYREF
  __m128i v133; // [rsp+200h] [rbp+100h] BYREF
  __m128i v134; // [rsp+210h] [rbp+110h] BYREF
  __m128i v135; // [rsp+220h] [rbp+120h] BYREF
  __m128i v136; // [rsp+230h] [rbp+130h] BYREF
  __m128i v137; // [rsp+240h] [rbp+140h] BYREF
  _OWORD v138[2]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v139; // [rsp+270h] [rbp+170h]
  __m128i v140; // [rsp+280h] [rbp+180h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+290h] [rbp+190h] BYREF
  WCHAR Buffer[1024]; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned __int16 *v143; // [rsp+AA0h] [rbp+9A0h] BYREF
  unsigned __int64 v144; // [rsp+AA8h] [rbp+9A8h] BYREF
  __int64 v145; // [rsp+AB0h] [rbp+9B0h]
  int v146; // [rsp+AB8h] [rbp+9B8h]
  int v147; // [rsp+ABCh] [rbp+9BCh]
  int v148; // [rsp+AC0h] [rbp+9C0h]
  int v149; // [rsp+AC4h] [rbp+9C4h]
  unsigned __int16 *UserData; // [rsp+AD0h] [rbp+9D0h] BYREF
  int v151; // [rsp+AD8h] [rbp+9D8h]
  int v152; // [rsp+ADCh] [rbp+9DCh]
  void *v153; // [rsp+AE0h] [rbp+9E0h]
  int v154; // [rsp+AE8h] [rbp+9E8h]
  int v155; // [rsp+AECh] [rbp+9ECh]
  int *v156; // [rsp+AF0h] [rbp+9F0h]
  __int64 v157; // [rsp+AF8h] [rbp+9F8h]
  _WORD *v158; // [rsp+B00h] [rbp+A00h]
  int v159; // [rsp+B08h] [rbp+A08h]
  int v160; // [rsp+B0Ch] [rbp+A0Ch]
  int *v161; // [rsp+B10h] [rbp+A10h]
  __int64 v162; // [rsp+B18h] [rbp+A18h]
  int v163; // [rsp+B20h] [rbp+A20h] BYREF
  wchar_t v164; // [rsp+B24h] [rbp+A24h]
  wil::details::in1diag3 *retaddr; // [rsp+B68h] [rbp+A68h]

  v127[1] = -2LL;
  Context = a3;
  *(_QWORD *)&SourceSize[1] = this;
  v124 = a6;
  v119 = (__m128i *)a7;
  memset_0(v90, 0, 0x28uLL);
  v11 = 0;
  v145 = 0LL;
  v146 = 1;
  v147 = 1;
  v148 = 2;
  v149 = 2;
  v115 = 0LL;
  v93 = 0;
  v116 = 0LL;
  v102 = 0;
  v117 = 0LL;
  SourceSize[0] = 0;
  v98 = 0;
  *(_QWORD *)v113 = 0LL;
  LODWORD(v99) = 0;
  v89[0] = 0;
  LODWORD(v90[0]) = *((_DWORD *)this + 11);
  HIDWORD(pv[0]) = 1;
  v12 = v92 & 0xFFFFFFDF | (32 * a5);
  LODWORD(v92) = v12;
  if ( a7 )
    *a7 = (struct _GUID)xmmword_1804A7E30;
  v13 = *(_QWORD *)&a3->Data1;
  if ( !*(_QWORD *)&a3->Data1 )
    v13 = *(_QWORD *)a3->Data4;
  if ( !v13 || a4 <= 2 )
  {
    LODWORD(v92) = v12 | 0x11;
    v14 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, unsigned __int16 *))(*(_QWORD *)a2 + 40LL))(
            a2,
            &v94);
    v15 = v14;
    if ( v14 < 0 )
    {
      v79 = 1479LL;
    }
    else
    {
      v16 = v94;
      LODWORD(pv[0]) = v94;
      if ( v94 )
      {
        v17 = CoTaskMemAlloc(16LL * v94);
        v90[1] = v17;
        if ( !v17 )
        {
          v15 = -2147024882;
          v80 = 2147942414LL;
          v79 = 1485LL;
LABEL_147:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v79,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)v80,
            (int)lpOverlapped);
          goto LABEL_96;
        }
        v16 = (unsigned int)pv[0];
      }
      else
      {
        v17 = v90[1];
      }
      memset_0(v17, 0, 16LL * v16);
      v18 = 0;
      if ( !LODWORD(pv[0]) )
        goto LABEL_10;
      while ( 1 )
      {
        lpOverlapped = &v109;
        v14 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, int *, _QWORD *))(*(_QWORD *)a2 + 56LL))(
                a2,
                v18,
                &v108,
                v127);
        v15 = v14;
        if ( v14 < 0 )
          break;
        *((_DWORD *)v90[1] + 4 * v18) = *((_DWORD *)&v145 + 2 * (unsigned __int16)v108 + 1);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          &v114,
          v127[0],
          (unsigned int)v109);
        v65 = v114;
        v114 = 0LL;
        *((_QWORD *)v90[1] + 2 * v18 + 1) = v65;
        if ( !*((_QWORD *)v90[1] + 2 * v18 + 1) )
        {
          v15 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5DD,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)0x8007000ELL,
            (int)&v109);
          goto LABEL_96;
        }
        if ( ++v18 >= LODWORD(pv[0]) )
          goto LABEL_10;
      }
      v79 = 1496LL;
    }
    v80 = (unsigned int)v14;
    goto LABEL_147;
  }
LABEL_10:
  v19 = *(_QWORD *)&a3->Data1;
  if ( !*(_QWORD *)&a3->Data1 )
    v19 = *(_QWORD *)a3->Data4;
  if ( v19 )
  {
    v95 = 4;
    v128 = (__int128)*a3;
    v62 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, int *))(**((_QWORD **)this + 2) + 64LL))(
            *((_QWORD *)this + 2),
            &v128,
            9LL,
            &v96);
    v15 = v62;
    if ( v62 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E8,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v62,
        (int)&v95);
      goto LABEL_96;
    }
    LODWORD(v92) = (v96 != 0) | v92 & 0xFFFFFFFE;
    v95 = 4;
    v129 = (__int128)*a3;
    lpOverlapped = &v95;
    v63 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, int *))(**((_QWORD **)this + 2) + 64LL))(
            *((_QWORD *)this + 2),
            &v129,
            13LL,
            &v96);
    v15 = v63;
    if ( v63 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5EE,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v63,
        (int)&v95);
      goto LABEL_96;
    }
    v64 = 0;
    if ( v96 )
      v64 = 16;
    LODWORD(v92) = v64 | v92 & 0xFFFFFFEF;
  }
  v20 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _BYTE *))(*(_QWORD *)a2 + 48LL))(a2, &v89[3]);
  v15 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F4,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v20,
      (int)lpOverlapped);
    goto LABEL_96;
  }
  v21 = 0;
  if ( *(_WORD *)&v89[3] )
  {
    while ( 1 )
    {
      v22 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, unsigned __int16 *, char *))(*(_QWORD *)a2 + 64LL))(
              a2,
              v21,
              v110,
              v105);
      v15 = v22;
      if ( v22 < 0 )
        break;
      if ( v110[0] )
      {
        if ( v110[0] == 2 )
        {
          v116 = v106;
          v102 = v107;
        }
        else if ( v110[0] == 256 )
        {
          v61 = 0;
          if ( (_DWORD)v106 )
            v61 = 2;
          LODWORD(v92) = v61 | v92 & 0xFFFFFFFD;
        }
        else if ( v110[0] > 0x140u )
        {
          switch ( v110[0] )
          {
            case 0x141u:
              v88 = 0;
              ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
              GameProfileFromAttribute = AutoGameProfile::GetGameProfileFromAttribute(
                                           (AutoGameProfile *)v105,
                                           (struct KnownGameList::AttributeValue *)ActiveProcessorCount,
                                           &v98,
                                           v113,
                                           &v99,
                                           (unsigned int *)v89,
                                           &v88);
              v15 = GameProfileFromAttribute;
              if ( GameProfileFromAttribute < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x637,
                  (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                  (const char *)(unsigned int)GameProfileFromAttribute,
                  (int)lpOverlapped);
                goto LABEL_96;
              }
              if ( v88 )
                LODWORD(v92) = ((unsigned __int16)v92 ^ (unsigned __int16)(v89[0] << 8)) & 0x100 ^ v92;
              break;
            case 0x142u:
              v117 = v106;
              SourceSize[0] = v107;
              break;
            case 0x143u:
              LODWORD(v92) = ((_DWORD)v106 != 0 ? 0x400 : 0) | v92 & 0xFFFFFBFF;
              break;
            case 0x200u:
              HIDWORD(pv[0]) = 2;
              break;
          }
        }
        else
        {
          switch ( v110[0] )
          {
            case 0x140u:
              v73 = 0;
              if ( (_DWORD)v106 )
                v73 = 128;
              LODWORD(v92) = v73 | v92 & 0xFFFFFF7F;
              break;
            case 0x101u:
              LODWORD(v92) = ((_DWORD)v106 != 0 ? 8 : 0) | v92 & 0xFFFFFFF7;
              break;
            case 0x102u:
              LODWORD(v92) = ((_DWORD)v106 != 0 ? 4 : 0) | v92 & 0xFFFFFFFB;
              break;
            case 0x103u:
              LODWORD(v92) = ((_DWORD)v106 != 0 ? 0x40 : 0) | v92 & 0xFFFFFFBF;
              break;
            case 0x104u:
              v23 = 0;
              if ( (_DWORD)v106 )
                v23 = 512;
              LODWORD(v92) = v23 | v92 & 0xFFFFFDFF;
              break;
          }
        }
      }
      else
      {
        v115 = v106;
        v93 = v107;
      }
      if ( ++v21 >= *(_WORD *)&v89[3] )
        goto LABEL_30;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5FB,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v22,
      (int)lpOverlapped);
    goto LABEL_96;
  }
LABEL_30:
  v24 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, void **, unsigned int *))(*(_QWORD *)a2 + 24LL))(
          a2,
          Source,
          &v111);
  v15 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x654,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v24,
      (int)lpOverlapped);
    goto LABEL_96;
  }
  v25 = v111;
  v26 = Source[0];
  v27 = v111;
  v28 = 0x7FFFFFFFLL;
  if ( Source[0] )
  {
    v29 = 0x7FFFFFFFLL;
    if ( v111 < 0x7FFFFFFFuLL )
      v29 = v111;
    for ( i = (char *)Source[0]; v29; --v29 )
    {
      if ( !*(_WORD *)i )
        break;
      i += 2;
    }
    v27 = (i - (char *)Source[0]) >> 1;
  }
  v31 = CoTaskMemAlloc(2LL * v111 + 2);
  v32 = v31;
  if ( v31 )
  {
    if ( v26 )
    {
      v33 = v27;
      memcpy_s(v31, 2 * v25 + 2, v26, v33 * 2);
      v32[v33] = 0;
    }
    else
    {
      *v31 = 0;
    }
    v32[v25] = 0;
  }
  Source[1] = 0LL;
  if ( !v32 )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x657,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)0x8007000ELL,
      (int)lpOverlapped);
    goto LABEL_96;
  }
  pv[1] = v32;
  v140 = (__m128i)xmmword_1804A7E30;
  v34 = *(_QWORD *)Context;
  if ( !*(_QWORD *)Context )
    v34 = *((_QWORD *)Context + 1);
  v35 = *(_QWORD *)&SourceSize[1];
  v36 = v34 == 0;
  v37 = *(_QWORD *)(*(_QWORD *)&SourceSize[1] + 16LL);
  if ( v36 )
  {
    v15 = (**(__int64 (__fastcall ***)(__int64, void **, __m128i *))v37)(v37, v90, &v140);
    if ( v15 == -2147024713 )
    {
      v130 = v140;
      v15 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, void **))(**(_QWORD **)(v35 + 16) + 16LL))(
              *(_QWORD *)(v35 + 16),
              &v130,
              v90);
    }
    v101 = (int)v90[0];
    v100 = v15;
    v143 = (unsigned __int16 *)Buffer;
    v144 = 1024LL;
    GetLocalTime(&SystemTime);
    LODWORD(v86) = SystemTime.wMonth;
    StringCchPrintfExW(
      (unsigned __int16 *)Buffer,
      v144,
      &v143,
      &v144,
      0,
      (wchar_t *)L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ",
      v86,
      SystemTime.wDay,
      SystemTime.wHour,
      SystemTime.wMinute,
      SystemTime.wSecond,
      SystemTime.wMilliseconds,
      NtCurrentTeb()->ClientId.UniqueThread);
    StringCchPrintfExW(v143, v144, &v143, &v144, 0, (wchar_t *)L"%S: ", "IsGameManager_UpdateGameConfigStoreFromKGL");
    LODWORD(v87) = v100;
    StringCchPrintfExW(v143, v144, &v143, &v144, 0, (wchar_t *)L"hr=0x%08X ", v87);
    StringCchPrintfExW(v143, v144, &v143, &v144, 0, (wchar_t *)L"%S=\"%s\" ", "Identifier", v32);
    StringCchPrintfExW(v143, v144, &v143, &v144, 0, (wchar_t *)L"%S=%u ");
    if ( GameDVR_OutputDebug::s_fOutputToDebugger )
    {
      StringCchPrintfExW(v143, v144, &v143, &v144, 0, (wchar_t *)L"\n");
      OutputDebugStringW(Buffer);
    }
    if ( GameDVR_OutputDebug::s_hTraceOutputFile != (HANDLE)-1LL )
    {
      EnterCriticalSection(&GameDVR_OutputDebug::s_csLock);
      if ( GameDVR_OutputDebug::s_hTraceOutputFile != (HANDLE)-1LL )
      {
        v163 = *(_DWORD *)L"\r\n";
        v164 = asc_1804D5314[2];
        WriteFile(
          GameDVR_OutputDebug::s_hTraceOutputFile,
          Buffer,
          2 * (((char *)v143 - (char *)Buffer) >> 1),
          &NumberOfBytesWritten,
          0LL);
        GameDVR_OutputDebug::s_dwBytesWritten += NumberOfBytesWritten;
        WriteFile(GameDVR_OutputDebug::s_hTraceOutputFile, &v163, 4u, &NumberOfBytesWritten, 0LL);
        GameDVR_OutputDebug::s_dwBytesWritten += NumberOfBytesWritten;
        if ( GameDVR_OutputDebug::s_dwBytesWritten >= 0x100000 )
          GameDVR_OutputDebug::EnsureTraceFileOpen(1);
      }
      LeaveCriticalSection(&GameDVR_OutputDebug::s_csLock);
    }
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      Context = &qword_1805ACEA8;
      qword_1805ACEA8 = &TabletModeControllerTelemetry::`vftable';
      qword_1805ACEC0 = (struct _TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1805ACEA8, qword_1805ACEC0);
      InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &qword_1805ACEA8);
    }
    v38 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v38 > 5u )
    {
      v156 = &v100;
      v157 = 4LL;
      v39 = -1LL;
      do
        ++v39;
      while ( v32[v39] );
      v158 = v32;
      v159 = 2 * v39 + 2;
      v160 = 0;
      v161 = &v101;
      v162 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1804DCE48 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0LL;
      UserData = *(unsigned __int16 **)(v38 + 8);
      v151 = *UserData;
      v152 = 2;
      v153 = &unk_1804DCE53;
      v154 = 79;
      v155 = 1;
      EventWriteTransfer(*(_QWORD *)(v38 + 32), &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x677,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v15,
        (int)lpOverlapped);
      goto LABEL_96;
    }
    if ( v119 )
      *v119 = v140;
  }
  else
  {
    v140 = *(__m128i *)Context;
    v131 = v140;
    v15 = (*(__int64 (__fastcall **)(__int64, __m128i *, void **))(*(_QWORD *)v37 + 16LL))(v37, &v131, v90);
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v15, v32, (int)v90[0]);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x685,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v15,
        (int)lpOverlapped);
      goto LABEL_96;
    }
  }
  v40 = v140.m128i_i64[0];
  if ( !v140.m128i_i64[0] )
    v40 = _mm_srli_si128(v140, 8).m128i_u64[0];
  if ( !v40 )
  {
    v15 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x688,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)0x8000FFFFLL,
      (int)lpOverlapped);
    goto LABEL_96;
  }
  v41 = v115;
  if ( v115 )
  {
    v120 = 0LL;
    v93 >>= 1;
    v42 = v93;
    v43 = 0x7FFFFFFFLL;
    if ( v93 < 0x7FFFFFFFuLL )
      v43 = v93;
    for ( j = (char *)v115; v43; --v43 )
    {
      if ( !*(_WORD *)j )
        break;
      j += 2;
    }
    v45 = (j - (_BYTE *)v115) >> 1;
    v46 = CoTaskMemAlloc(2LL * v93 + 2);
    v47 = v46;
    if ( v46 )
    {
      v48 = v45;
      memcpy_s(v46, 2 * v42 + 2, v41, v48 * 2);
      v47[v48] = 0;
      v47[v42] = 0;
    }
    v120 = v47;
    v121 = 0LL;
    if ( v47 )
    {
      v132 = v140;
      v35 = *(_QWORD *)&SourceSize[1];
      LODWORD(lpOverlapped) = 2 * v93;
      v49 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, _WORD *))(**(_QWORD **)(*(_QWORD *)&SourceSize[1]
                                                                                         + 16LL)
                                                                           + 72LL))(
              *(_QWORD *)(*(_QWORD *)&SourceSize[1] + 16LL),
              &v132,
              8LL,
              v47);
      v15 = v49;
      if ( v49 >= 0 )
      {
        CoTaskMemFree(v47);
        goto LABEL_79;
      }
      v81 = (unsigned int)v49;
      v82 = 1685LL;
    }
    else
    {
      v15 = -2147024882;
      v81 = 2147942414LL;
      v82 = 1683LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v82,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v81,
      (int)lpOverlapped);
    if ( v47 )
      CoTaskMemFree(v47);
    goto LABEL_96;
  }
LABEL_79:
  v50 = v116;
  if ( v116 )
  {
    v122 = 0LL;
    v51 = v102 >> 1;
    if ( v51 < 0x7FFFFFFF )
      v28 = v102 >> 1;
    for ( k = (char *)v116; v28; --v28 )
    {
      if ( !*(_WORD *)k )
        break;
      k += 2;
    }
    v53 = (k - (_BYTE *)v116) >> 1;
    v54 = (unsigned __int16 *)CoTaskMemAlloc(2 * v51 + 2);
    v55 = v54;
    if ( v54 )
    {
      v56 = v53;
      memcpy_s(v54, 2 * v51 + 2, v50, v56 * 2);
      v55[v56] = 0;
      v55[v51] = 0;
    }
    v122 = v55;
    v123 = 0LL;
    if ( !v55 )
    {
      v15 = -2147024882;
      v83 = 2147942414LL;
      v84 = 1697LL;
      goto LABEL_175;
    }
    v133 = v140;
    v35 = *(_QWORD *)&SourceSize[1];
    LODWORD(lpOverlapped) = 2 * v51;
    v57 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, unsigned __int16 *))(**(_QWORD **)(*(_QWORD *)&SourceSize[1]
                                                                                                  + 16LL)
                                                                                    + 72LL))(
            *(_QWORD *)(*(_QWORD *)&SourceSize[1] + 16LL),
            &v133,
            15LL,
            v55);
    v15 = v57;
    if ( v57 < 0 )
    {
      v84 = 1699LL;
LABEL_173:
      v83 = (unsigned int)v57;
      goto LABEL_175;
    }
    if ( v124 )
    {
      v57 = Windows::Internal::String::_InitializeHelper(v124, v55);
      v15 = v57;
      if ( v57 < 0 )
      {
        v84 = 1704LL;
        goto LABEL_173;
      }
    }
    CoTaskMemFree(v55);
  }
  v58 = v117;
  if ( v117 )
  {
    v125 = 0LL;
    v66 = SourceSize[0];
    v67 = SourceSize[0] + 4LL;
    v68 = v67 >> 1;
    v69 = (unsigned __int16 *)CoTaskMemAlloc(v67);
    v55 = v69;
    v125 = v69;
    if ( v69 )
    {
      memcpy_s(v69, v67, v58, v66);
      if ( (_DWORD)v68 )
      {
        v70 = v55;
        v71 = (unsigned int)v68;
        do
        {
          if ( *v70 == 59 )
            *v70 = 0;
          ++v70;
          --v71;
        }
        while ( v71 );
      }
      v55[(unsigned int)(v68 - 2)] = 0;
      v55[(unsigned int)(v68 - 1)] = 0;
      v134 = v140;
      v35 = *(_QWORD *)&SourceSize[1];
      LODWORD(lpOverlapped) = v67;
      v72 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, unsigned __int16 *))(**(_QWORD **)(*(_QWORD *)&SourceSize[1] + 16LL)
                                                                                      + 72LL))(
              *(_QWORD *)(*(_QWORD *)&SourceSize[1] + 16LL),
              &v134,
              22LL,
              v55);
      v15 = v72;
      if ( v72 >= 0 )
      {
        CoTaskMemFree(v55);
        goto LABEL_92;
      }
      v83 = (unsigned int)v72;
      v84 = 1738LL;
    }
    else
    {
      v15 = -2147024882;
      v83 = 2147942414LL;
      v84 = 1720LL;
    }
LABEL_175:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v84,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v83,
      (int)lpOverlapped);
    if ( v55 )
      CoTaskMemFree(v55);
    goto LABEL_96;
  }
LABEL_92:
  if ( *(_QWORD *)v113 || v98 )
  {
    v135 = v140;
    v76 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, unsigned int *))(**(_QWORD **)(v35 + 16) + 72LL))(
            *(_QWORD *)(v35 + 16),
            &v135,
            19LL,
            &v98);
    v15 = v76;
    if ( v76 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6CF,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v76,
        4);
      goto LABEL_96;
    }
    v136 = v140;
    v77 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, unsigned int *))(**(_QWORD **)(v35 + 16) + 72LL))(
            *(_QWORD *)(v35 + 16),
            &v136,
            18LL,
            v113);
    v15 = v77;
    if ( v77 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D0,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v77,
        8);
      goto LABEL_96;
    }
  }
  if ( (_DWORD)v99
    && (v137 = v140,
        v78 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, unsigned __int64 *))(**(_QWORD **)(v35 + 16) + 72LL))(
                *(_QWORD *)(v35 + 16),
                &v137,
                20LL,
                &v99),
        v15 = v78,
        v78 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D5,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v78,
      4);
  }
  else
  {
    v15 = 0;
  }
LABEL_96:
  CoTaskMemFree(pv[1]);
  v59 = (LPVOID *)v90[1];
  if ( v90[1] )
  {
    if ( LODWORD(pv[0]) )
    {
      do
      {
        CoTaskMemFree(v59[2 * v11++ + 1]);
        v59 = (LPVOID *)v90[1];
      }
      while ( v11 < LODWORD(pv[0]) );
    }
    CoTaskMemFree(v59);
  }
  memset_0(v138, 0, 0x28uLL);
  *(_OWORD *)v90 = v138[0];
  *(_OWORD *)pv = v138[1];
  v92 = v139;
  return (unsigned int)v15;
}
