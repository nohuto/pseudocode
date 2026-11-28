/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x18016C3AC
 * Callers:
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x180043E28 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x1800444D8 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x18016BB34 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x18016CE8C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180047338 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180048044 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18004B080 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z @ 0x180169B18 (-FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z @ 0x18016B594 (-IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z.c)
 *     ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PEA_N3@Z @ 0x18016DC84 (-GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PE.c)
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
  unsigned __int16 v10; // bx
  unsigned int v11; // esi
  __int64 v12; // rax
  int GameProfileFromAttribute; // eax
  int v14; // edi
  __int64 v15; // rdx
  unsigned int v16; // eax
  void *v17; // rcx
  __int64 v18; // r9
  const char *v19; // r9
  void *v20; // rcx
  __int64 v21; // rax
  int v22; // ecx
  int v23; // eax
  DWORD ActiveProcessorCount; // eax
  int v25; // eax
  const char *v26; // r9
  const unsigned __int16 *v27; // rbx
  __int64 v28; // rcx
  bool v29; // zf
  __int64 v30; // rcx
  const char *v31; // r9
  __int64 v32; // rax
  unsigned int v33; // esi
  void *v34; // rbx
  __int64 v35; // r9
  __int64 v36; // rdx
  int v37; // eax
  unsigned int v38; // edi
  int v39; // eax
  void *v40; // r15
  rsize_t v41; // r14
  unsigned __int64 v42; // rsi
  unsigned __int64 v43; // rdi
  void *v44; // rax
  _WORD *v45; // rax
  __int64 v46; // rcx
  int v47; // eax
  bool *v49; // [rsp+40h] [rbp-C8h]
  unsigned int v50; // [rsp+48h] [rbp-C0h] BYREF
  int v51; // [rsp+4Ch] [rbp-BCh] BYREF
  int v52; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v53; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int v54[4]; // [rsp+58h] [rbp-B0h] BYREF
  void *v55[2]; // [rsp+68h] [rbp-A0h]
  __int64 v56; // [rsp+78h] [rbp-90h]
  void *v57; // [rsp+80h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v59; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v60[2]; // [rsp+94h] [rbp-74h] BYREF
  __m128i v61; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v62; // [rsp+B8h] [rbp-50h]
  _DWORD SourceSize[3]; // [rsp+BCh] [rbp-4Ch] BYREF
  void *Destination; // [rsp+C8h] [rbp-40h] BYREF
  Windows::Internal::String *v65[2]; // [rsp+D8h] [rbp-30h] BYREF
  int v66; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v67; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v68[2]; // [rsp+F0h] [rbp-18h] BYREF
  char *v69[2]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v70; // [rsp+108h] [rbp+0h] BYREF
  __int64 v71; // [rsp+118h] [rbp+10h] BYREF
  __int64 v72; // [rsp+120h] [rbp+18h]
  int v73; // [rsp+128h] [rbp+20h]
  int v74; // [rsp+12Ch] [rbp+24h]
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v69[1] = (char *)-2LL;
  v65[0] = a6;
  *(_OWORD *)v54 = 0LL;
  *(_OWORD *)v55 = 0LL;
  v56 = 0LL;
  v10 = 0;
  v71 = 0LL;
  v72 = 0x100000001LL;
  v73 = 2;
  v74 = 2;
  pv = 0LL;
  v11 = 0;
  v62 = 0;
  Destination = 0LL;
  memset(SourceSize, 0, sizeof(SourceSize));
  v59 = 0;
  *(_QWORD *)v68 = 0LL;
  LODWORD(v60[0]) = 0;
  LOBYTE(v50) = 0;
  v54[0] = *((_DWORD *)this + 11);
  HIDWORD(v55[0]) = 1;
  v56 = 32 * (unsigned int)a5;
  if ( a7 )
    *a7 = (struct _GUID)xmmword_1804BCBE0;
  v12 = a3->m128i_i64[0];
  if ( !a3->m128i_i64[0] )
    v12 = a3->m128i_i64[1];
  if ( !v12 || a4 <= 2 )
  {
    LODWORD(v56) = (32 * a5) | 0x11;
    GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, int *))(*(_QWORD *)a2 + 40LL))(
                                 a2,
                                 &v51);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1503LL;
      goto LABEL_122;
    }
    v16 = (unsigned __int16)v51;
    LODWORD(v55[0]) = (unsigned __int16)v51;
    if ( (_WORD)v51 )
    {
      v17 = CoTaskMemAlloc(16LL * (unsigned __int16)v51);
      *(_QWORD *)&v54[2] = v17;
      if ( !v17 )
      {
        v14 = -2147024882;
        v18 = 2147942414LL;
        v15 = 1509LL;
LABEL_123:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)v18);
        goto LABEL_125;
      }
      v16 = (unsigned int)v55[0];
    }
    else
    {
      v17 = *(void **)&v54[2];
    }
    memset_0(v17, 0, 16LL * v16);
    if ( LODWORD(v55[0]) )
    {
      while ( 1 )
      {
        GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, int *, __m128i *, char *))(*(_QWORD *)a2 + 56LL))(
                                     a2,
                                     v11,
                                     &v66,
                                     &v61,
                                     (char *)v60 + 4);
        v14 = GameProfileFromAttribute;
        if ( GameProfileFromAttribute < 0 )
        {
          v15 = 1520LL;
          goto LABEL_122;
        }
        *(_DWORD *)(*(_QWORD *)&v54[2] + 16LL * v11) = *((_DWORD *)&v71 + 2 * (unsigned __int16)v66 + 1);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v57,
          (char *)v61.m128i_i64[0],
          HIDWORD(v60[0]),
          v19);
        v20 = v57;
        v57 = 0LL;
        *(_QWORD *)(*(_QWORD *)&v54[2] + 16LL * v11 + 8) = v20;
        if ( !*(_QWORD *)(*(_QWORD *)&v54[2] + 16LL * v11 + 8) )
          break;
        ++v11;
        v10 = 0;
        if ( v11 >= LODWORD(v55[0]) )
          goto LABEL_18;
      }
      v14 = -2147024882;
      v18 = 2147942414LL;
      v15 = 1525LL;
      goto LABEL_123;
    }
LABEL_18:
    v11 = 0;
  }
  v21 = a3->m128i_i64[0];
  if ( !a3->m128i_i64[0] )
    v21 = a3->m128i_i64[1];
  if ( v21 )
  {
    v51 = 4;
    v61 = *a3;
    GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, int *, int *))(**((_QWORD **)this + 2) + 64LL))(
                                 *((_QWORD *)this + 2),
                                 &v61,
                                 9LL,
                                 &v52,
                                 &v51);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1536LL;
      goto LABEL_122;
    }
    LODWORD(v56) = (v52 != 0) | v56 & 0xFFFFFFFE;
    v51 = 4;
    v61 = *a3;
    GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, int *, int *))(**((_QWORD **)this + 2) + 64LL))(
                                 *((_QWORD *)this + 2),
                                 &v61,
                                 13LL,
                                 &v52,
                                 &v51);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1542LL;
      goto LABEL_122;
    }
    LODWORD(v56) = (v52 != 0 ? 0x10 : 0) | v56 & 0xFFFFFFEF;
  }
  GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, unsigned __int16 *))(*(_QWORD *)a2 + 48LL))(
                               a2,
                               &v53);
  v14 = GameProfileFromAttribute;
  if ( GameProfileFromAttribute < 0 )
  {
    v15 = 1548LL;
    goto LABEL_122;
  }
  if ( v53 )
  {
    do
    {
      GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, char *, __int64 *))(*(_QWORD *)a2 + 64LL))(
                                   a2,
                                   v10,
                                   (char *)v60 + 4,
                                   &v71);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1555LL;
        goto LABEL_122;
      }
      if ( WORD2(v60[0]) > 0x104u )
      {
        if ( WORD2(v60[0]) == 320 )
        {
          v22 = (_DWORD)v72 != 0 ? 0x80 : 0;
          v23 = v56 & 0xFFFFFF7F;
          goto LABEL_60;
        }
        if ( WORD2(v60[0]) == 321 )
        {
          LOBYTE(v51) = 0;
          ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
          GameProfileFromAttribute = AutoGameProfile::GetGameProfileFromAttribute(
                                       (AutoGameProfile *)&v71,
                                       (struct KnownGameList::AttributeValue *)ActiveProcessorCount,
                                       (unsigned int)&v59,
                                       v68,
                                       v60,
                                       &v50,
                                       (bool *)&v51,
                                       v49);
          v14 = GameProfileFromAttribute;
          if ( GameProfileFromAttribute < 0 )
          {
            v15 = 1615LL;
            goto LABEL_122;
          }
          if ( (_BYTE)v51 )
          {
            v25 = ((unsigned __int16)v56 ^ (unsigned __int16)((unsigned __int8)v50 << 8)) & 0x100 ^ v56;
LABEL_61:
            LODWORD(v56) = v25;
          }
        }
        else
        {
          if ( WORD2(v60[0]) != 322 )
          {
            if ( WORD2(v60[0]) != 323 )
            {
              if ( WORD2(v60[0]) == 512 )
                HIDWORD(v55[0]) = 2;
              goto LABEL_62;
            }
            v22 = (_DWORD)v72 != 0 ? 0x400 : 0;
            v23 = v56 & 0xFFFFFBFF;
            goto LABEL_60;
          }
          Destination = (void *)v72;
          SourceSize[0] = v73;
        }
      }
      else
      {
        if ( WORD2(v60[0]) == 260 )
        {
          v22 = (_DWORD)v72 != 0 ? 0x200 : 0;
          v23 = v56 & 0xFFFFFDFF;
          goto LABEL_60;
        }
        if ( WORD2(v60[0]) )
        {
          switch ( WORD2(v60[0]) )
          {
            case 2u:
              *(_QWORD *)&SourceSize[1] = v72;
              v62 = v73;
              break;
            case 0x100u:
              v22 = (_DWORD)v72 != 0 ? 2 : 0;
              v23 = v56 & 0xFFFFFFFD;
              goto LABEL_60;
            case 0x101u:
              v22 = (_DWORD)v72 != 0 ? 8 : 0;
              v23 = v56 & 0xFFFFFFF7;
              goto LABEL_60;
            case 0x102u:
              v22 = (_DWORD)v72 != 0 ? 4 : 0;
              v23 = v56 & 0xFFFFFFFB;
              goto LABEL_60;
            case 0x103u:
              v22 = (_DWORD)v72 != 0 ? 0x40 : 0;
              v23 = v56 & 0xFFFFFFBF;
LABEL_60:
              v25 = v22 | v23;
              goto LABEL_61;
          }
        }
        else
        {
          pv = (LPVOID)v72;
          v11 = v73;
        }
      }
LABEL_62:
      ++v10;
    }
    while ( v10 < v53 );
  }
  GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, char **, unsigned int *))(*(_QWORD *)a2 + 24LL))(
                               a2,
                               v69,
                               &v67);
  v14 = GameProfileFromAttribute;
  if ( GameProfileFromAttribute < 0 )
  {
    v15 = 1644LL;
    goto LABEL_122;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v57,
    v69[0],
    v67,
    v26);
  v27 = (const unsigned __int16 *)v57;
  v57 = 0LL;
  if ( !v27 )
  {
    v14 = -2147024882;
    v18 = 2147942414LL;
    v15 = 1647LL;
    goto LABEL_123;
  }
  v55[1] = (void *)v27;
  v70 = (__m128i)xmmword_1804BCBE0;
  v28 = a3->m128i_i64[0];
  if ( !a3->m128i_i64[0] )
    v28 = a3->m128i_i64[1];
  v29 = v28 == 0;
  v30 = *((_QWORD *)this + 2);
  if ( v29 )
  {
    v14 = (**(__int64 (__fastcall ***)(__int64, unsigned int *, __m128i *))v30)(v30, v54, &v70);
    if ( v14 == -2147024713 )
    {
      v61 = v70;
      v14 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, unsigned int *))(**((_QWORD **)this + 2) + 16LL))(
              *((_QWORD *)this + 2),
              &v61,
              v54);
    }
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v14, v27, v54[0]);
    if ( v14 < 0 )
    {
      v18 = (unsigned int)v14;
      v15 = 1679LL;
      goto LABEL_123;
    }
    if ( a7 )
      *a7 = (struct _GUID)v70;
  }
  else
  {
    v70 = *a3;
    v61 = v70;
    v14 = (*(__int64 (__fastcall **)(__int64, __m128i *, unsigned int *))(*(_QWORD *)v30 + 16LL))(v30, &v61, v54);
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v14, v27, v54[0]);
    if ( v14 < 0 )
    {
      v18 = (unsigned int)v14;
      v15 = 1693LL;
      goto LABEL_123;
    }
  }
  v32 = v70.m128i_i64[0];
  if ( !v70.m128i_i64[0] )
    v32 = _mm_srli_si128(v70, 8).m128i_u64[0];
  if ( !v32 )
  {
    v14 = -2147418113;
    v18 = 2147549183LL;
    v15 = 1696LL;
    goto LABEL_123;
  }
  if ( pv )
  {
    v57 = 0LL;
    v33 = v11 >> 1;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      (char *)pv,
      v33,
      v31);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v57,
      pv);
    pv = 0LL;
    v34 = v57;
    if ( !v57 )
    {
      v14 = -2147024882;
      v35 = 2147942414LL;
      v36 = 1707LL;
      goto LABEL_99;
    }
    v61 = v70;
    v37 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, void *, unsigned int))(**((_QWORD **)this + 2) + 72LL))(
            *((_QWORD *)this + 2),
            &v61,
            8LL,
            v57,
            2 * v33);
    v14 = v37;
    if ( v37 < 0 )
    {
      v35 = (unsigned int)v37;
      v36 = 1709LL;
      goto LABEL_99;
    }
    CoTaskMemFree(v34);
  }
  if ( *(_QWORD *)&SourceSize[1] )
  {
    pv = 0LL;
    v38 = v62 >> 1;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &SourceSize[1],
      *(char **)&SourceSize[1],
      v62 >> 1,
      v31);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      *(void **)&SourceSize[1]);
    *(_QWORD *)&SourceSize[1] = 0LL;
    v34 = pv;
    if ( !pv )
    {
      v14 = -2147024882;
      v35 = 2147942414LL;
      v36 = 1721LL;
      goto LABEL_99;
    }
    v61 = v70;
    v39 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, LPVOID, unsigned int))(**((_QWORD **)this + 2) + 72LL))(
            *((_QWORD *)this + 2),
            &v61,
            15LL,
            pv,
            2 * v38);
    v14 = v39;
    if ( v39 < 0 )
    {
      v36 = 1723LL;
LABEL_98:
      v35 = (unsigned int)v39;
      goto LABEL_99;
    }
    if ( v65[0] )
    {
      v39 = Windows::Internal::String::_InitializeHelper((HSTRING *)v65[0], (const WCHAR *)v34);
      v14 = v39;
      if ( v39 < 0 )
      {
        v36 = 1728LL;
        goto LABEL_98;
      }
    }
    CoTaskMemFree(v34);
  }
  v40 = Destination;
  if ( !Destination )
  {
LABEL_113:
    if ( v59 || *(_QWORD *)v68 )
    {
      *(__m128i *)v65 = v70;
      GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, Windows::Internal::String **, __int64, unsigned int *, int))(**((_QWORD **)this + 2) + 72LL))(
                                   *((_QWORD *)this + 2),
                                   v65,
                                   19LL,
                                   &v59,
                                   4);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1767LL;
LABEL_122:
        v18 = (unsigned int)GameProfileFromAttribute;
        goto LABEL_123;
      }
      *(__m128i *)v65 = v70;
      GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, Windows::Internal::String **, __int64, unsigned int *, int))(**((_QWORD **)this + 2) + 72LL))(
                                   *((_QWORD *)this + 2),
                                   v65,
                                   18LL,
                                   v68,
                                   8);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1768LL;
        goto LABEL_122;
      }
    }
    if ( !LODWORD(v60[0])
      || (*(__m128i *)v65 = v70,
          GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, Windows::Internal::String **, __int64, unsigned __int64 *, int))(**((_QWORD **)this + 2) + 72LL))(
                                       *((_QWORD *)this + 2),
                                       v65,
                                       20LL,
                                       v60,
                                       4),
          v14 = GameProfileFromAttribute,
          GameProfileFromAttribute >= 0) )
    {
      v14 = 0;
      goto LABEL_125;
    }
    v15 = 1773LL;
    goto LABEL_122;
  }
  Destination = 0LL;
  v41 = SourceSize[0];
  v42 = SourceSize[0] + 4LL;
  v43 = v42 >> 1;
  v44 = CoTaskMemAlloc(v42);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &Destination,
    v44);
  v34 = Destination;
  if ( !Destination )
  {
    v14 = -2147024882;
    v35 = 2147942414LL;
    v36 = 1744LL;
    goto LABEL_99;
  }
  memcpy_s(Destination, v42, v40, v41);
  if ( (_DWORD)v43 )
  {
    v45 = v34;
    v46 = (unsigned int)v43;
    do
    {
      if ( *v45 == 59 )
        *v45 = 0;
      ++v45;
      --v46;
    }
    while ( v46 );
  }
  *((_WORD *)v34 + (unsigned int)(v43 - 2)) = 0;
  *((_WORD *)v34 + (unsigned int)(v43 - 1)) = 0;
  *(__m128i *)v65 = v70;
  v47 = (*(__int64 (__fastcall **)(_QWORD, Windows::Internal::String **, __int64, void *, _DWORD))(**((_QWORD **)this + 2)
                                                                                                 + 72LL))(
          *((_QWORD *)this + 2),
          v65,
          22LL,
          v34,
          v42);
  v14 = v47;
  if ( v47 >= 0 )
  {
    CoTaskMemFree(v34);
    goto LABEL_113;
  }
  v35 = (unsigned int)v47;
  v36 = 1762LL;
LABEL_99:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v36,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v35);
  if ( v34 )
    CoTaskMemFree(v34);
LABEL_125:
  FreeGameConfig((LPVOID *)v54);
  return (unsigned int)v14;
}
