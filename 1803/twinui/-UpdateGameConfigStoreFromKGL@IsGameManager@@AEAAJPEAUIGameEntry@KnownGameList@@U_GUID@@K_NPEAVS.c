/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180117BC4
 * Callers:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x18003778C (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x180037C70 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1801173E4 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x180118698 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180038A40 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800BAD78 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z @ 0x1801148F0 (-FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z @ 0x180116338 (-IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z.c)
 *     ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PEA_N3@Z @ 0x180119218 (-GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PE.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(
        IsGameManager *this,
        struct KnownGameList::IGameEntry *a2,
        __m128i *a3,
        unsigned int a4,
        bool a5,
        struct Windows::Internal::String *a6,
        struct _GUID *a7)
{
  __m128i *v11; // rsi
  unsigned int v12; // r13d
  unsigned int v13; // ecx
  __int64 v14; // rax
  int v15; // edi
  __int64 v16; // rdx
  unsigned int v17; // eax
  void *v18; // rcx
  unsigned int v19; // esi
  __int64 v20; // rcx
  __int64 v21; // rax
  int GameProfileFromAttribute; // eax
  unsigned __int16 v23; // bx
  __int64 v24; // r9
  int v25; // ecx
  unsigned int v26; // eax
  DWORD ActiveProcessorCount; // eax
  int v28; // eax
  const WCHAR *v29; // rbx
  __int64 v30; // rcx
  bool v31; // zf
  __int64 v32; // rcx
  __int64 v33; // rax
  unsigned int v34; // edi
  void *v35; // rbx
  __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // eax
  unsigned int v39; // edi
  int v40; // eax
  unsigned int v41; // r13d
  __int64 v42; // rdi
  _WORD *v43; // rax
  int v44; // eax
  bool *v46; // [rsp+40h] [rbp-C8h]
  unsigned int v47; // [rsp+48h] [rbp-C0h] BYREF
  bool v48[4]; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int16 v49; // [rsp+50h] [rbp-B8h] BYREF
  int v50; // [rsp+54h] [rbp-B4h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v52; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v53; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v54[2]; // [rsp+70h] [rbp-98h] BYREF
  void *v55; // [rsp+78h] [rbp-90h]
  unsigned int v56; // [rsp+80h] [rbp-88h]
  int v57; // [rsp+84h] [rbp-84h]
  const WCHAR *v58; // [rsp+88h] [rbp-80h]
  unsigned int v59; // [rsp+90h] [rbp-78h]
  unsigned int v60; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v61; // [rsp+9Ch] [rbp-6Ch] BYREF
  __m128i v62; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v63; // [rsp+B8h] [rbp-50h]
  unsigned int v64; // [rsp+BCh] [rbp-4Ch]
  char *v65; // [rsp+C0h] [rbp-48h] BYREF
  Windows::Internal::String *v66[2]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v67; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v68[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v69; // [rsp+E8h] [rbp-20h] BYREF
  char *v70[3]; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v71; // [rsp+108h] [rbp+0h] BYREF
  __int64 v72; // [rsp+118h] [rbp+10h] BYREF
  __int64 v73; // [rsp+120h] [rbp+18h]
  int v74; // [rsp+128h] [rbp+20h]
  int v75; // [rsp+12Ch] [rbp+24h]
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v70[1] = (char *)-2LL;
  v66[0] = a6;
  v11 = (__m128i *)a7;
  pv = a7;
  memset_0(v54, 0, 0x28uLL);
  v72 = 0LL;
  v73 = 0x100000001LL;
  v74 = 2;
  v75 = 2;
  v52 = 0LL;
  v63 = 0;
  v53 = 0LL;
  v64 = 0;
  v65 = 0LL;
  v12 = 0;
  v60 = 0;
  *(_QWORD *)v68 = 0LL;
  LODWORD(v61) = 0;
  LOBYTE(v47) = 0;
  v54[0] = *((_DWORD *)this + 11);
  v57 = 1;
  v13 = v59 & 0xFFFFFFDF | (32 * a5);
  v59 = v13;
  if ( a7 )
    *a7 = (struct _GUID)xmmword_18047F2A8;
  v14 = a3->m128i_i64[0];
  if ( !a3->m128i_i64[0] )
    v14 = a3->m128i_i64[1];
  if ( !v14 || a4 <= 2 )
  {
    v59 = v13 | 0x11;
    v15 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, bool *))(*(_QWORD *)a2 + 40LL))(a2, v48);
    if ( v15 < 0 )
    {
      v16 = 1434LL;
LABEL_26:
      v24 = (unsigned int)v15;
LABEL_125:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)v24);
      goto LABEL_127;
    }
    v17 = *(unsigned __int16 *)v48;
    v56 = *(unsigned __int16 *)v48;
    if ( *(_WORD *)v48 )
    {
      v18 = CoTaskMemAlloc(16LL * *(unsigned __int16 *)v48);
      v55 = v18;
      if ( !v18 )
      {
        v15 = -2147024882;
        v16 = 1440LL;
        goto LABEL_26;
      }
      v17 = v56;
    }
    else
    {
      v18 = v55;
    }
    memset_0(v18, 0, 16LL * v17);
    v19 = 0;
    if ( v56 )
    {
      while ( 1 )
      {
        v15 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, int *, __m128i *, char *))(*(_QWORD *)a2 + 56LL))(
                a2,
                v19,
                &v50,
                &v62,
                (char *)&v61 + 4);
        if ( v15 < 0 )
          break;
        *((_DWORD *)v55 + 4 * v19) = *((_DWORD *)&v72 + 2 * (unsigned __int16)v50 + 1);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          &v69,
          (char *)v62.m128i_i64[0],
          HIDWORD(v61));
        v20 = v69;
        v69 = 0LL;
        *((_QWORD *)v55 + 2 * v19 + 1) = v20;
        if ( !*((_QWORD *)v55 + 2 * v19 + 1) )
        {
          v15 = -2147024882;
          v24 = 2147942414LL;
          v16 = 1456LL;
          goto LABEL_125;
        }
        if ( ++v19 >= v56 )
          goto LABEL_18;
      }
      v16 = 1451LL;
      goto LABEL_26;
    }
LABEL_18:
    v11 = (__m128i *)pv;
  }
  v21 = a3->m128i_i64[0];
  if ( !a3->m128i_i64[0] )
    v21 = a3->m128i_i64[1];
  if ( v21 )
  {
    *(_DWORD *)v48 = 4;
    v62 = *a3;
    GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, int *, bool *))(**((_QWORD **)this + 2) + 64LL))(
                                 *((_QWORD *)this + 2),
                                 &v62,
                                 9LL,
                                 &v50,
                                 v48);
    v15 = GameProfileFromAttribute;
    v23 = 0;
    if ( GameProfileFromAttribute < 0 )
    {
      v16 = 1467LL;
      goto LABEL_124;
    }
    v59 = (v50 != 0) | v59 & 0xFFFFFFFE;
    *(_DWORD *)v48 = 4;
    v62 = *a3;
    GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, int *, bool *))(**((_QWORD **)this + 2) + 64LL))(
                                 *((_QWORD *)this + 2),
                                 &v62,
                                 13LL,
                                 &v50,
                                 v48);
    v15 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v16 = 1473LL;
      goto LABEL_124;
    }
    v59 = (v50 != 0 ? 0x10 : 0) | v59 & 0xFFFFFFEF;
  }
  else
  {
    v23 = 0;
  }
  GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, unsigned __int16 *))(*(_QWORD *)a2 + 48LL))(
                               a2,
                               &v49);
  v15 = GameProfileFromAttribute;
  if ( GameProfileFromAttribute < 0 )
  {
    v16 = 1479LL;
    goto LABEL_124;
  }
  if ( v49 )
  {
    do
    {
      GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, char *, __int64 *))(*(_QWORD *)a2 + 64LL))(
                                   a2,
                                   v23,
                                   (char *)&v61 + 4,
                                   &v72);
      v15 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v16 = 1486LL;
        goto LABEL_124;
      }
      if ( WORD2(v61) > 0x104u )
      {
        if ( WORD2(v61) == 320 )
        {
          v25 = (_DWORD)v73 != 0 ? 0x80 : 0;
          v26 = v59 & 0xFFFFFF7F;
          goto LABEL_62;
        }
        if ( WORD2(v61) == 321 )
        {
          v48[0] = 0;
          ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
          GameProfileFromAttribute = AutoGameProfile::GetGameProfileFromAttribute(
                                       (AutoGameProfile *)&v72,
                                       (struct KnownGameList::AttributeValue *)ActiveProcessorCount,
                                       (unsigned int)&v60,
                                       v68,
                                       &v61,
                                       &v47,
                                       v48,
                                       v46);
          v15 = GameProfileFromAttribute;
          if ( GameProfileFromAttribute < 0 )
          {
            v16 = 1546LL;
            goto LABEL_124;
          }
          if ( v48[0] )
          {
            v28 = ((unsigned __int16)v59 ^ (unsigned __int16)((unsigned __int8)v47 << 8)) & 0x100 ^ v59;
LABEL_63:
            v59 = v28;
          }
        }
        else
        {
          if ( WORD2(v61) != 322 )
          {
            if ( WORD2(v61) != 323 )
            {
              if ( WORD2(v61) == 512 )
                v57 = 2;
              goto LABEL_64;
            }
            v25 = (_DWORD)v73 != 0 ? 0x400 : 0;
            v26 = v59 & 0xFFFFFBFF;
            goto LABEL_62;
          }
          v65 = (char *)v73;
          v12 = v74;
        }
      }
      else
      {
        if ( WORD2(v61) == 260 )
        {
          v25 = (_DWORD)v73 != 0 ? 0x200 : 0;
          v26 = v59 & 0xFFFFFDFF;
          goto LABEL_62;
        }
        if ( WORD2(v61) )
        {
          switch ( WORD2(v61) )
          {
            case 2u:
              v53 = (LPVOID)v73;
              v64 = v74;
              break;
            case 0x100u:
              v25 = (_DWORD)v73 != 0 ? 2 : 0;
              v26 = v59 & 0xFFFFFFFD;
              goto LABEL_62;
            case 0x101u:
              v25 = (_DWORD)v73 != 0 ? 8 : 0;
              v26 = v59 & 0xFFFFFFF7;
              goto LABEL_62;
            case 0x102u:
              v25 = (_DWORD)v73 != 0 ? 4 : 0;
              v26 = v59 & 0xFFFFFFFB;
              goto LABEL_62;
            case 0x103u:
              v25 = (_DWORD)v73 != 0 ? 0x40 : 0;
              v26 = v59 & 0xFFFFFFBF;
LABEL_62:
              v28 = v25 | v26;
              goto LABEL_63;
          }
        }
        else
        {
          v52 = (unsigned __int16 *)v73;
          v63 = v74;
        }
      }
LABEL_64:
      ++v23;
    }
    while ( v23 < v49 );
  }
  GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, char **, unsigned int *))(*(_QWORD *)a2 + 24LL))(
                               a2,
                               v70,
                               &v67);
  v15 = GameProfileFromAttribute;
  if ( GameProfileFromAttribute < 0 )
  {
    v16 = 1575LL;
    goto LABEL_124;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    v70[0],
    v67);
  v29 = (const WCHAR *)pv;
  pv = 0LL;
  if ( !v29 )
  {
    v15 = -2147024882;
    v24 = 2147942414LL;
    v16 = 1578LL;
    goto LABEL_125;
  }
  v58 = v29;
  v71 = (__m128i)xmmword_18047F2A8;
  v30 = a3->m128i_i64[0];
  if ( !a3->m128i_i64[0] )
    v30 = a3->m128i_i64[1];
  v31 = v30 == 0;
  v32 = *((_QWORD *)this + 2);
  if ( v31 )
  {
    v15 = (**(__int64 (__fastcall ***)(__int64, unsigned int *, __m128i *))v32)(v32, v54, &v71);
    if ( v15 == -2147024713 )
    {
      v62 = v71;
      v15 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, unsigned int *))(**((_QWORD **)this + 2) + 16LL))(
              *((_QWORD *)this + 2),
              &v62,
              v54);
    }
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v15, v29, v54[0]);
    if ( v15 < 0 )
    {
      v24 = (unsigned int)v15;
      v16 = 1610LL;
      goto LABEL_125;
    }
    if ( v11 )
      *v11 = v71;
  }
  else
  {
    v71 = *a3;
    v62 = v71;
    v15 = (*(__int64 (__fastcall **)(__int64, __m128i *, unsigned int *))(*(_QWORD *)v32 + 16LL))(v32, &v62, v54);
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v15, v29, v54[0]);
    if ( v15 < 0 )
    {
      v24 = (unsigned int)v15;
      v16 = 1624LL;
      goto LABEL_125;
    }
  }
  v33 = v71.m128i_i64[0];
  if ( !v71.m128i_i64[0] )
    v33 = _mm_srli_si128(v71, 8).m128i_u64[0];
  if ( !v33 )
  {
    v15 = -2147418113;
    v24 = 2147549183LL;
    v16 = 1627LL;
    goto LABEL_125;
  }
  if ( v52 )
  {
    pv = 0LL;
    v34 = v63 >> 1;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &v52,
      (char *)v52,
      v63 >> 1);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      v52);
    v52 = 0LL;
    v35 = pv;
    if ( !pv )
    {
      v15 = -2147024882;
      v36 = 2147942414LL;
      v37 = 1638LL;
      goto LABEL_101;
    }
    v62 = v71;
    v38 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, LPVOID, unsigned int))(**((_QWORD **)this + 2) + 72LL))(
            *((_QWORD *)this + 2),
            &v62,
            8LL,
            pv,
            2 * v34 + 2);
    v15 = v38;
    if ( v38 < 0 )
    {
      v36 = (unsigned int)v38;
      v37 = 1640LL;
      goto LABEL_101;
    }
    CoTaskMemFree(v35);
  }
  if ( v53 )
  {
    v52 = 0LL;
    v39 = v64 >> 1;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &v53,
      (char *)v53,
      v64 >> 1);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v52,
      v53);
    v53 = 0LL;
    v35 = v52;
    if ( !v52 )
    {
      v15 = -2147024882;
      v36 = 2147942414LL;
      v37 = 1652LL;
      goto LABEL_101;
    }
    v62 = v71;
    v40 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, __int64, unsigned __int16 *, unsigned int))(**((_QWORD **)this + 2)
                                                                                                  + 72LL))(
            *((_QWORD *)this + 2),
            &v62,
            15LL,
            v52,
            2 * v39 + 2);
    v15 = v40;
    if ( v40 < 0 )
    {
      v37 = 1654LL;
LABEL_100:
      v36 = (unsigned int)v40;
      goto LABEL_101;
    }
    if ( v66[0] )
    {
      v40 = Windows::Internal::String::_InitializeHelper((HSTRING *)v66[0], (const WCHAR *)v35);
      v15 = v40;
      if ( v40 < 0 )
      {
        v37 = 1659LL;
        goto LABEL_100;
      }
    }
    CoTaskMemFree(v35);
  }
  if ( !v65 )
  {
LABEL_115:
    if ( v60 || *(_QWORD *)v68 )
    {
      *(__m128i *)v66 = v71;
      GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, Windows::Internal::String **, __int64, unsigned int *, int))(**((_QWORD **)this + 2) + 72LL))(
                                   *((_QWORD *)this + 2),
                                   v66,
                                   19LL,
                                   &v60,
                                   4);
      v15 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v16 = 1695LL;
LABEL_124:
        v24 = (unsigned int)GameProfileFromAttribute;
        goto LABEL_125;
      }
      *(__m128i *)v66 = v71;
      GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, Windows::Internal::String **, __int64, unsigned int *, int))(**((_QWORD **)this + 2) + 72LL))(
                                   *((_QWORD *)this + 2),
                                   v66,
                                   18LL,
                                   v68,
                                   8);
      v15 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v16 = 1696LL;
        goto LABEL_124;
      }
    }
    if ( !(_DWORD)v61
      || (*(__m128i *)v66 = v71,
          GameProfileFromAttribute = (*(__int64 (__fastcall **)(_QWORD, Windows::Internal::String **, __int64, unsigned __int64 *, int))(**((_QWORD **)this + 2) + 72LL))(
                                       *((_QWORD *)this + 2),
                                       v66,
                                       20LL,
                                       &v61,
                                       4),
          v15 = GameProfileFromAttribute,
          GameProfileFromAttribute >= 0) )
    {
      v15 = 0;
      goto LABEL_127;
    }
    v16 = 1701LL;
    goto LABEL_124;
  }
  v53 = 0LL;
  v41 = (v12 >> 1) + 1;
  v42 = v41;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &v65,
    v65,
    v41);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v53,
    v65);
  v65 = 0LL;
  v35 = v53;
  if ( !v53 )
  {
    v15 = -2147024882;
    v36 = 2147942414LL;
    v37 = 1675LL;
    goto LABEL_101;
  }
  if ( v41 )
  {
    v43 = v53;
    do
    {
      if ( *v43 == 59 )
        *v43 = 0;
      ++v43;
      --v42;
    }
    while ( v42 );
  }
  *((_WORD *)v35 + v41 - 1) = 0;
  *(__m128i *)v66 = v71;
  v44 = (*(__int64 (__fastcall **)(_QWORD, Windows::Internal::String **, __int64, void *, unsigned int))(**((_QWORD **)this + 2) + 72LL))(
          *((_QWORD *)this + 2),
          v66,
          22LL,
          v35,
          2 * v41 + 2);
  v15 = v44;
  if ( v44 >= 0 )
  {
    CoTaskMemFree(v35);
    goto LABEL_115;
  }
  v36 = (unsigned int)v44;
  v37 = 1690LL;
LABEL_101:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v37,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v36);
  if ( v35 )
    CoTaskMemFree(v35);
LABEL_127:
  FreeGameConfig((LPVOID *)v54);
  return (unsigned int)v15;
}
