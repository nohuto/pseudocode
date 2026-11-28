/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x1801889AC
 * Callers:
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x180035A14 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x1800379F8 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x180188198 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x180189490 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800375B0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18003C024 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z @ 0x1801861E4 (-FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z @ 0x180187C20 (-IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z.c)
 *     ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PEA_N3@Z @ 0x18018A224 (-GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PE.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(
        IsGameManager *this,
        struct KnownGameList::IGameEntry *a2,
        __m128i *a3,
        unsigned int a4,
        bool a5,
        struct Windows::Internal::String *a6,
        struct _GUID *a7)
{
  unsigned int v11; // esi
  unsigned int v12; // ecx
  __int64 v13; // rax
  int v14; // edi
  __int64 v15; // rdx
  unsigned int v16; // eax
  void *v17; // rcx
  const char *v18; // r9
  LPVOID v19; // rcx
  __int64 v20; // rax
  int GameProfileFromAttribute; // eax
  unsigned __int16 v22; // bx
  __int64 v23; // r9
  int v24; // ecx
  unsigned int v25; // eax
  DWORD ActiveProcessorCount; // eax
  int v27; // eax
  const char *v28; // r9
  const WCHAR *v29; // rbx
  __int64 v30; // rcx
  bool v31; // zf
  __int64 v32; // rcx
  const char *v33; // r9
  __int64 v34; // rax
  unsigned int v35; // esi
  void *v36; // rbx
  __int64 v37; // r9
  __int64 v38; // rdx
  int v39; // eax
  unsigned int v40; // edi
  int v41; // eax
  void *v42; // r15
  rsize_t v43; // r14
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rdi
  void *v46; // rax
  _WORD *v47; // rax
  __int64 v48; // rcx
  int v49; // eax
  bool *v51; // [rsp+40h] [rbp-C8h]
  unsigned int v52; // [rsp+48h] [rbp-C0h] BYREF
  int v53; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v54; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v55; // [rsp+54h] [rbp-B4h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v57; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v58[2]; // [rsp+68h] [rbp-A0h] BYREF
  void *v59; // [rsp+70h] [rbp-98h]
  unsigned int v60; // [rsp+78h] [rbp-90h]
  int v61; // [rsp+7Ch] [rbp-8Ch]
  const WCHAR *v62; // [rsp+80h] [rbp-88h]
  unsigned int v63; // [rsp+88h] [rbp-80h]
  unsigned int v64; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v65[2]; // [rsp+94h] [rbp-74h] BYREF
  __m128i v66; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v67; // [rsp+B8h] [rbp-50h]
  _DWORD SourceSize[3]; // [rsp+BCh] [rbp-4Ch] BYREF
  void *Destination; // [rsp+C8h] [rbp-40h] BYREF
  Windows::Internal::String *v70[2]; // [rsp+D8h] [rbp-30h] BYREF
  int v71; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v72; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v73[2]; // [rsp+F0h] [rbp-18h] BYREF
  char *v74[2]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v75; // [rsp+108h] [rbp+0h] BYREF
  __int64 v76; // [rsp+118h] [rbp+10h] BYREF
  __int64 v77; // [rsp+120h] [rbp+18h]
  int v78; // [rsp+128h] [rbp+20h]
  int v79; // [rsp+12Ch] [rbp+24h]
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v74[1] = (char *)-2LL;
  v70[0] = a6;
  memset_0(v58, 0, 0x28uLL);
  v76 = 0LL;
  v77 = 0x100000001LL;
  v78 = 2;
  v79 = 2;
  v57 = 0LL;
  v11 = 0;
  v54 = 0;
  v67 = 0;
  Destination = 0LL;
  memset(SourceSize, 0, sizeof(SourceSize));
  v64 = 0;
  *(_QWORD *)v73 = 0LL;
  LODWORD(v65[0]) = 0;
  LOBYTE(v52) = 0;
  v58[0] = *((_DWORD *)this + 11);
  v61 = 1;
  v12 = v63 & 0xFFFFFFDF | (32 * a5);
  v63 = v12;
  if ( a7 )
    *a7 = (struct _GUID)xmmword_1804F2678;
  v13 = a3->m128i_i64[0];
  if ( !a3->m128i_i64[0] )
    v13 = a3->m128i_i64[1];
  if ( !v13 || a4 <= 2 )
  {
    v63 = v12 | 0x11;
    v14 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v53);
    if ( v14 < 0 )
    {
      v15 = 1503LL;
LABEL_26:
      v23 = (unsigned int)v14;
LABEL_125:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)v23);
      goto LABEL_127;
    }
    v16 = (unsigned __int16)v53;
    v60 = (unsigned __int16)v53;
    if ( (_WORD)v53 )
    {
      v17 = CoTaskMemAlloc(16LL * (unsigned __int16)v53);
      v59 = v17;
      if ( !v17 )
      {
        v14 = -2147024882;
        v15 = 1509LL;
        goto LABEL_26;
      }
      v16 = v60;
    }
    else
    {
      v17 = v59;
    }
    memset_0(v17, 0, 16LL * v16);
    if ( !v60 )
      goto LABEL_19;
    while ( 1 )
    {
      v14 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, int *, __m128i *, char *))(*(_QWORD *)a2 + 56LL))(
              a2,
              v11,
              &v71,
              &v66,
              (char *)v65 + 4);
      if ( v14 < 0 )
        break;
      *((_DWORD *)v59 + 4 * v11) = *((_DWORD *)&v76 + 2 * (unsigned __int16)v71 + 1);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        (char *)v66.m128i_i64[0],
        HIDWORD(v65[0]),
        v18);
      v19 = pv;
      pv = 0LL;
      *((_QWORD *)v59 + 2 * v11 + 1) = v19;
      if ( !*((_QWORD *)v59 + 2 * v11 + 1) )
      {
        v14 = -2147024882;
        v23 = 2147942414LL;
        v15 = 1525LL;
        goto LABEL_125;
      }
      if ( ++v11 >= v60 )
      {
        v11 = v54;
        goto LABEL_19;
      }
    }
    v15 = 1520LL;
    goto LABEL_26;
  }
LABEL_19:
  v20 = a3->m128i_i64[0];
  if ( !a3->m128i_i64[0] )
    v20 = a3->m128i_i64[1];
  if ( v20 )
  {
    v53 = 4;
    v66 = *a3;
    GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, unsigned int *, int *))(**((_QWORD **)this + 2) + 64LL))(
                                 *((_QWORD *)this + 2),
                                 &v66,
                                 9LL,
                                 &v54,
                                 &v53);
    v14 = GameProfileFromAttribute;
    v22 = 0;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1536LL;
      goto LABEL_124;
    }
    v63 = (v54 != 0) | v63 & 0xFFFFFFFE;
    v53 = 4;
    v66 = *a3;
    GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, unsigned int *, int *))(**((_QWORD **)this + 2) + 64LL))(
                                 *((_QWORD *)this + 2),
                                 &v66,
                                 13LL,
                                 &v54,
                                 &v53);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1542LL;
      goto LABEL_124;
    }
    v63 = (v54 != 0 ? 0x10 : 0) | v63 & 0xFFFFFFEF;
  }
  else
  {
    v22 = 0;
  }
  GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, unsigned __int16 *))(*(_QWORD *)a2 + 48LL))(
                               a2,
                               &v55);
  v14 = GameProfileFromAttribute;
  if ( GameProfileFromAttribute < 0 )
  {
    v15 = 1548LL;
    goto LABEL_124;
  }
  if ( v55 )
  {
    do
    {
      GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, char *, __int64 *))(*(_QWORD *)a2 + 64LL))(
                                   a2,
                                   v22,
                                   (char *)v65 + 4,
                                   &v76);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1555LL;
        goto LABEL_124;
      }
      if ( WORD2(v65[0]) > 0x104u )
      {
        if ( WORD2(v65[0]) == 320 )
        {
          v24 = (_DWORD)v77 != 0 ? 0x80 : 0;
          v25 = v63 & 0xFFFFFF7F;
          goto LABEL_62;
        }
        if ( WORD2(v65[0]) == 321 )
        {
          LOBYTE(v53) = 0;
          ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
          GameProfileFromAttribute = AutoGameProfile::GetGameProfileFromAttribute(
                                       (AutoGameProfile *)&v76,
                                       (struct KnownGameList::AttributeValue *)ActiveProcessorCount,
                                       (unsigned int)&v64,
                                       v73,
                                       v65,
                                       &v52,
                                       (bool *)&v53,
                                       v51);
          v14 = GameProfileFromAttribute;
          if ( GameProfileFromAttribute < 0 )
          {
            v15 = 1615LL;
            goto LABEL_124;
          }
          if ( (_BYTE)v53 )
          {
            v27 = ((unsigned __int16)v63 ^ (unsigned __int16)((unsigned __int8)v52 << 8)) & 0x100 ^ v63;
LABEL_63:
            v63 = v27;
          }
        }
        else
        {
          if ( WORD2(v65[0]) != 322 )
          {
            if ( WORD2(v65[0]) != 323 )
            {
              if ( WORD2(v65[0]) == 512 )
                v61 = 2;
              goto LABEL_64;
            }
            v24 = (_DWORD)v77 != 0 ? 0x400 : 0;
            v25 = v63 & 0xFFFFFBFF;
            goto LABEL_62;
          }
          Destination = (void *)v77;
          SourceSize[0] = v78;
        }
      }
      else
      {
        if ( WORD2(v65[0]) == 260 )
        {
          v24 = (_DWORD)v77 != 0 ? 0x200 : 0;
          v25 = v63 & 0xFFFFFDFF;
          goto LABEL_62;
        }
        if ( WORD2(v65[0]) )
        {
          switch ( WORD2(v65[0]) )
          {
            case 2u:
              *(_QWORD *)&SourceSize[1] = v77;
              v67 = v78;
              break;
            case 0x100u:
              v24 = (_DWORD)v77 != 0 ? 2 : 0;
              v25 = v63 & 0xFFFFFFFD;
              goto LABEL_62;
            case 0x101u:
              v24 = (_DWORD)v77 != 0 ? 8 : 0;
              v25 = v63 & 0xFFFFFFF7;
              goto LABEL_62;
            case 0x102u:
              v24 = (_DWORD)v77 != 0 ? 4 : 0;
              v25 = v63 & 0xFFFFFFFB;
              goto LABEL_62;
            case 0x103u:
              v24 = (_DWORD)v77 != 0 ? 0x40 : 0;
              v25 = v63 & 0xFFFFFFBF;
LABEL_62:
              v27 = v24 | v25;
              goto LABEL_63;
          }
        }
        else
        {
          v57 = (unsigned __int16 *)v77;
          v11 = v78;
        }
      }
LABEL_64:
      ++v22;
    }
    while ( v22 < v55 );
  }
  GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, char **, unsigned int *))(*(_QWORD *)a2 + 24LL))(
                               a2,
                               v74,
                               &v72);
  v14 = GameProfileFromAttribute;
  if ( GameProfileFromAttribute < 0 )
  {
    v15 = 1644LL;
    goto LABEL_124;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    v74[0],
    v72,
    v28);
  v29 = (const WCHAR *)pv;
  pv = 0LL;
  if ( !v29 )
  {
    v14 = -2147024882;
    v23 = 2147942414LL;
    v15 = 1647LL;
    goto LABEL_125;
  }
  v62 = v29;
  v75 = (__m128i)xmmword_1804F2678;
  v30 = a3->m128i_i64[0];
  if ( !a3->m128i_i64[0] )
    v30 = a3->m128i_i64[1];
  v31 = v30 == 0;
  v32 = *((_QWORD *)this + 2);
  if ( v31 )
  {
    v14 = (**(__int64 (__fastcall ***)(__int64, unsigned int *, __m128i *))v32)(v32, v58, &v75);
    if ( v14 == -2147024713 )
    {
      v66 = v75;
      v14 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, unsigned int *))(**((_QWORD **)this + 2) + 16LL))(
              *((_QWORD *)this + 2),
              &v66,
              v58);
    }
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v14, v29, v58[0]);
    if ( v14 < 0 )
    {
      v23 = (unsigned int)v14;
      v15 = 1679LL;
      goto LABEL_125;
    }
    if ( a7 )
      *a7 = (struct _GUID)v75;
  }
  else
  {
    v75 = *a3;
    v66 = v75;
    v14 = (*(__int64 (__fastcall **)(__int64, __m128i *, unsigned int *))(*(_QWORD *)v32 + 16LL))(v32, &v66, v58);
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v14, v29, v58[0]);
    if ( v14 < 0 )
    {
      v23 = (unsigned int)v14;
      v15 = 1693LL;
      goto LABEL_125;
    }
  }
  v34 = v75.m128i_i64[0];
  if ( !v75.m128i_i64[0] )
    v34 = _mm_srli_si128(v75, 8).m128i_u64[0];
  if ( !v34 )
  {
    v14 = -2147418113;
    v23 = 2147549183LL;
    v15 = 1696LL;
    goto LABEL_125;
  }
  if ( v57 )
  {
    pv = 0LL;
    v35 = v11 >> 1;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v57,
      (char *)v57,
      v35,
      v33);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      v57);
    v57 = 0LL;
    v36 = pv;
    if ( !pv )
    {
      v14 = -2147024882;
      v37 = 2147942414LL;
      v38 = 1707LL;
      goto LABEL_101;
    }
    v66 = v75;
    v39 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, LPVOID, unsigned int))(**((_QWORD **)this + 2) + 72LL))(
            *((_QWORD *)this + 2),
            &v66,
            8LL,
            pv,
            2 * v35);
    v14 = v39;
    if ( v39 < 0 )
    {
      v37 = (unsigned int)v39;
      v38 = 1709LL;
      goto LABEL_101;
    }
    CoTaskMemFree(v36);
  }
  if ( *(_QWORD *)&SourceSize[1] )
  {
    v57 = 0LL;
    v40 = v67 >> 1;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &SourceSize[1],
      *(char **)&SourceSize[1],
      v67 >> 1,
      v33);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v57,
      *(void **)&SourceSize[1]);
    *(_QWORD *)&SourceSize[1] = 0LL;
    v36 = v57;
    if ( !v57 )
    {
      v14 = -2147024882;
      v37 = 2147942414LL;
      v38 = 1721LL;
      goto LABEL_101;
    }
    v66 = v75;
    v41 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, unsigned __int16 *, unsigned int))(**((_QWORD **)this + 2)
                                                                                                  + 72LL))(
            *((_QWORD *)this + 2),
            &v66,
            15LL,
            v57,
            2 * v40);
    v14 = v41;
    if ( v41 < 0 )
    {
      v38 = 1723LL;
LABEL_100:
      v37 = (unsigned int)v41;
      goto LABEL_101;
    }
    if ( v70[0] )
    {
      v41 = Windows::Internal::String::_InitializeHelper((HSTRING *)v70[0], (const WCHAR *)v36);
      v14 = v41;
      if ( v41 < 0 )
      {
        v38 = 1728LL;
        goto LABEL_100;
      }
    }
    CoTaskMemFree(v36);
  }
  v42 = Destination;
  if ( !Destination )
  {
LABEL_115:
    if ( v64 || *(_QWORD *)v73 )
    {
      *(__m128i *)v70 = v75;
      GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, Windows::Internal::String **, __int64, unsigned int *, int))(**((_QWORD **)this + 2) + 72LL))(
                                   *((_QWORD *)this + 2),
                                   v70,
                                   19LL,
                                   &v64,
                                   4);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1767LL;
LABEL_124:
        v23 = (unsigned int)GameProfileFromAttribute;
        goto LABEL_125;
      }
      *(__m128i *)v70 = v75;
      GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, Windows::Internal::String **, __int64, unsigned int *, int))(**((_QWORD **)this + 2) + 72LL))(
                                   *((_QWORD *)this + 2),
                                   v70,
                                   18LL,
                                   v73,
                                   8);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1768LL;
        goto LABEL_124;
      }
    }
    if ( !LODWORD(v65[0])
      || (*(__m128i *)v70 = v75,
          GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, Windows::Internal::String **, __int64, unsigned __int64 *, int))(**((_QWORD **)this + 2) + 72LL))(
                                       *((_QWORD *)this + 2),
                                       v70,
                                       20LL,
                                       v65,
                                       4),
          v14 = GameProfileFromAttribute,
          GameProfileFromAttribute >= 0) )
    {
      v14 = 0;
      goto LABEL_127;
    }
    v15 = 1773LL;
    goto LABEL_124;
  }
  Destination = 0LL;
  v43 = SourceSize[0];
  v44 = SourceSize[0] + 4LL;
  v45 = v44 >> 1;
  v46 = CoTaskMemAlloc(v44);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &Destination,
    v46);
  v36 = Destination;
  if ( !Destination )
  {
    v14 = -2147024882;
    v37 = 2147942414LL;
    v38 = 1744LL;
    goto LABEL_101;
  }
  memcpy_s(Destination, v44, v42, v43);
  if ( (_DWORD)v45 )
  {
    v47 = v36;
    v48 = (unsigned int)v45;
    do
    {
      if ( *v47 == 59 )
        *v47 = 0;
      ++v47;
      --v48;
    }
    while ( v48 );
  }
  *((_WORD *)v36 + (unsigned int)(v45 - 2)) = 0;
  *((_WORD *)v36 + (unsigned int)(v45 - 1)) = 0;
  *(__m128i *)v70 = v75;
  v49 = (*(__int64 (__fastcall **)(_QWORD, Windows::Internal::String **, __int64, void *, _DWORD))(**((_QWORD **)this + 2)
                                                                                                 + 72LL))(
          *((_QWORD *)this + 2),
          v70,
          22LL,
          v36,
          v44);
  v14 = v49;
  if ( v49 >= 0 )
  {
    CoTaskMemFree(v36);
    goto LABEL_115;
  }
  v37 = (unsigned int)v49;
  v38 = 1762LL;
LABEL_101:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v38,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v37);
  if ( v36 )
    CoTaskMemFree(v36);
LABEL_127:
  FreeGameConfig((LPVOID *)v58);
  return (unsigned int)v14;
}
