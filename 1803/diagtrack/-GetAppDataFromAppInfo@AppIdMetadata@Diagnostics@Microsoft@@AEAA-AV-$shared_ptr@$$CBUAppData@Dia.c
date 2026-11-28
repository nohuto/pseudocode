/*
 * XREFs of ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800D32D0
 * Callers:
 *     ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1800D31FC (-GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800042AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180037BF8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180038134 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x180039494 (--$_Traits_rfind_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800412E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18004ACF4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004ACF4.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180050F08 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x1800D1B9C (--$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAppData@Diagnostics@M.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@GAEBV56@@Z @ 0x1800D3064 (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$ch.c)
 *     ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@V45@@Z @ 0x1800D3C14 (-GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1AEA_N@Z @ 0x1800D3DEC (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string@GU-$char_trai.c)
 *     ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800D6090 (-UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 */

// Hidden C++ exception states: #wind=20
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(__int64 a1, _QWORD *a2, __int64 a3)
{
  _WORD *v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r10
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rcx
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  __int64 v15; // rcx
  const unsigned __int16 *v16; // rdx
  __int64 v17; // rsi
  unsigned __int16 **v18; // rcx
  __int16 v19; // r9
  __int64 v20; // r10
  unsigned __int16 **v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // r10
  unsigned __int64 v25; // r11
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // rbx
  __int64 v28; // rax
  _QWORD *v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rbx
  char *v32; // rax
  __int64 ModernAppExpId; // rax
  __int64 v34; // rdx
  const unsigned __int16 *v35; // rdx
  const unsigned __int16 *v36; // rdx
  __int64 v37; // rcx
  const unsigned __int16 *v38; // rdx
  const unsigned __int16 *v39; // rdx
  __int64 v40; // rcx
  const unsigned __int16 *v41; // rdx
  unsigned __int16 **v42; // rcx
  __int64 v43; // rax
  const unsigned __int16 *v44; // rdx
  const unsigned __int16 *v45; // rdx
  __int64 v46; // rcx
  const unsigned __int16 *v47; // rdx
  __int64 v48; // rcx
  const unsigned __int16 *v49; // rdx
  const unsigned __int16 *v50; // rdx
  _BYTE v52[8]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v53[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v54; // [rsp+4Ah] [rbp-BEh]
  __int16 v55; // [rsp+4Eh] [rbp-BAh]
  __int64 v56; // [rsp+50h] [rbp-B8h]
  _QWORD v57[4]; // [rsp+68h] [rbp-A0h] BYREF
  char v58[32]; // [rsp+88h] [rbp-80h] BYREF
  char *v59[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v60; // [rsp+B8h] [rbp-50h]
  unsigned __int16 v61; // [rsp+CAh] [rbp-3Eh]
  unsigned __int64 v62; // [rsp+D0h] [rbp-38h]
  unsigned __int16 *v63[2]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 v64; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v65; // [rsp+F0h] [rbp-18h]
  unsigned __int16 v66; // [rsp+FAh] [rbp-Eh]
  unsigned __int64 v67; // [rsp+100h] [rbp-8h]
  unsigned __int16 *v68[2]; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v69; // [rsp+118h] [rbp+10h]
  unsigned __int64 v70; // [rsp+120h] [rbp+18h]
  __int128 v71; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int64 v72; // [rsp+138h] [rbp+30h]
  unsigned __int64 v73; // [rsp+140h] [rbp+38h]
  unsigned __int16 *v74[2]; // [rsp+148h] [rbp+40h] BYREF
  unsigned __int64 v75; // [rsp+158h] [rbp+50h]
  unsigned __int64 v76; // [rsp+160h] [rbp+58h]
  __int128 v77; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v78; // [rsp+178h] [rbp+70h]
  unsigned __int64 v79; // [rsp+180h] [rbp+78h]
  char *v80[4]; // [rsp+188h] [rbp+80h] BYREF
  unsigned __int16 v81; // [rsp+1AAh] [rbp+A2h]
  unsigned __int64 v82; // [rsp+1B0h] [rbp+A8h]
  unsigned __int16 *v83[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned __int16 *v84[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned __int16 *v85[4]; // [rsp+1F8h] [rbp+F0h] BYREF
  _QWORD v86[4]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v87[32]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v88[32]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v89[32]; // [rsp+278h] [rbp+170h] BYREF

  v57[2] = -2LL;
  std::make_shared<Microsoft::Diagnostics::AppData,>(v57);
  std::wstring::wstring((char *)v86, L"_");
  std::wstring::wstring((char *)v85, L"U:");
  std::wstring::wstring((char *)v84, L"W:");
  v78 = 0LL;
  v79 = 7LL;
  LOWORD(v77) = 0;
  v6 = (_WORD *)a3;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v6 = *(_WORD **)a3;
  v7 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v6, *(_QWORD *)(a3 + 16), 0xFFFFFFFFFFFFFFFFuLL, 92);
  if ( v7 != v9 && v7 < v8 )
  {
    v10 = std::wstring::substr((_QWORD *)a3, (__int64)v74, v7 + 1, v9);
    std::wstring::operator=(&v77, v10);
    std::wstring::_Tidy_deallocate((__int64)v74);
  }
  Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(&v77, v8, v86);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v63);
  v11 = Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(v74);
  v12 = *(_QWORD *)(v11 + 16);
  if ( *(_QWORD *)(v11 + 24) >= 8uLL )
    v11 = *(_QWORD *)v11;
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)v63,
    (const unsigned __int16 *)v11,
    v12);
  std::wstring::_Tidy_deallocate((__int64)v74);
  v13 = 1LL;
  if ( v67 > 1 )
    v13 = v67;
  std::wstring::reserve((char **)v63, ((v13 + v64) & 0xFFFFFFFFFFFFFF80uLL) + 128);
  if ( v67 )
  {
    if ( v67 > 1 )
      std::wstring::append((__int64)v63, v67 - 1, v66);
    std::wstring::push_back((const void **)v63, 33LL);
    v67 = 0LL;
  }
  else
  {
    std::wstring::push_back((const void **)v63, 33LL);
  }
  v53[0] = 1;
  v54 = 0x10000;
  v55 = 32;
  v56 = 0LL;
  v14 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                      (__int64)v63,
                                                      (__int64)v53);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(_DWORD *)(a3 + 96));
  v15 = 1LL;
  if ( v67 > 1 )
    v15 = v67;
  std::wstring::reserve((char **)v63, ((v15 + v64) & 0xFFFFFFFFFFFFFF80uLL) + 128);
  if ( v67 )
  {
    if ( v67 > 1 )
      std::wstring::append((__int64)v63, v67 - 1, v66);
    std::wstring::push_back((const void **)v63, 33LL);
    v67 = 0LL;
  }
  else
  {
    std::wstring::push_back((const void **)v63, 33LL);
  }
  v16 = (const unsigned __int16 *)&v77;
  if ( v79 >= 8 )
    v16 = (const unsigned __int16 *)v77;
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v63, v16, v78);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v59);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v80);
  std::wstring::wstring((__int64)v68, a3 + 32);
  std::wstring::wstring((__int64)v83, a3 + 64);
  v17 = v57[0];
  if ( v69 )
  {
    *(_WORD *)(v57[0] + 96LL) = 2;
    v72 = 0LL;
    v73 = 7LL;
    LOWORD(v71) = 0;
    v18 = v68;
    if ( v70 >= 8 )
      v18 = (unsigned __int16 **)v68[0];
    std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)v18, v69, 0LL, 95);
    v21 = v68;
    if ( v70 >= 8 )
      v21 = (unsigned __int16 **)v68[0];
    v22 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v21, v20, 0xFFFFFFFFFFFFFFFFuLL, v19);
    if ( v25 != -1LL && v22 != -1LL )
    {
      v26 = v25 + 1;
      if ( v25 + 1 < v24 )
      {
        v27 = v22 + 1;
        if ( v22 + 1 < v24 && v22 > v25 )
        {
          v28 = std::wstring::substr(v68, (__int64)v74, v25 + 1, v22 - v25 - 1);
          std::wstring::operator=(&v71, v28);
          std::wstring::_Tidy_deallocate((__int64)v74);
          v29 = (_QWORD *)std::wstring::substr(v68, (__int64)v89, v27, 0xFFFFFFFFFFFFFFFFuLL);
          v30 = std::wstring::substr(v68, (__int64)v88, 0LL, v26);
          std::operator+<unsigned short>((__int64)v74, v30, v29);
          std::wstring::_Tidy_deallocate((__int64)v88);
          std::wstring::_Tidy_deallocate((__int64)v89);
          v57[3] = v53;
          v31 = std::wstring::wstring((__int64)v53, (__int64)v74);
          v32 = std::wstring::wstring(v58, L"APP");
          ModernAppExpId = Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(a1, v87, v32, v31);
          std::wstring::operator=((_OWORD *)(v17 + 64), ModernAppExpId);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v74);
        }
      }
    }
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v68, v23, v86);
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v83, v34, v86);
    v35 = (const unsigned __int16 *)v85;
    if ( v85[3] >= (unsigned __int16 *)8 )
      v35 = v85[0];
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v59,
      v35,
      (unsigned __int64)v85[2]);
    v36 = (const unsigned __int16 *)v68;
    if ( v70 >= 8 )
      v36 = v68[0];
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v59, v36, v69);
    v37 = 1LL;
    if ( v62 > 1 )
      v37 = v62;
    std::wstring::reserve(v59, ((v37 + v60) & 0xFFFFFFFFFFFFFF80uLL) + 128);
    if ( v62 )
    {
      if ( v62 > 1 )
        std::wstring::append((__int64)v59, v62 - 1, v61);
      std::wstring::push_back((const void **)v59, 33LL);
      v62 = 0LL;
    }
    else
    {
      std::wstring::push_back((const void **)v59, 33LL);
    }
    v38 = (const unsigned __int16 *)v83;
    if ( v83[3] >= (unsigned __int16 *)8 )
      v38 = v83[0];
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v59,
      v38,
      (unsigned __int64)v83[2]);
    v39 = (const unsigned __int16 *)&v71;
    if ( v73 >= 8 )
      v39 = (const unsigned __int16 *)v71;
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v80, v39, v72);
    v40 = 1LL;
    if ( v82 > 1 )
      v40 = v82;
    std::wstring::reserve(v80, ((unsigned __int64)&v80[2][v40] & 0xFFFFFFFFFFFFFF80uLL) + 128);
    if ( v82 )
    {
      if ( v82 > 1 )
        std::wstring::append((__int64)v80, v82 - 1, v81);
      std::wstring::push_back((const void **)v80, 33LL);
      v82 = 0LL;
    }
    else
    {
      std::wstring::push_back((const void **)v80, 33LL);
    }
    v41 = (const unsigned __int16 *)v63;
    if ( v65 >= 8 )
      v41 = v63[0];
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v80, v41, v64);
    v42 = (unsigned __int16 **)&v71;
  }
  else
  {
    *(_WORD *)(v57[0] + 96LL) = 1;
    v75 = 0LL;
    v76 = 7LL;
    LOWORD(v74[0]) = 0;
    v72 = 0LL;
    v73 = 7LL;
    LOWORD(v71) = 0;
    v43 = std::wstring::wstring((__int64)v87, a3);
    Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(v52, v43, v74, &v71, v52);
    if ( v52[0] )
      *(_QWORD *)(v17 + 104) = GetTickCount64() + 86400000;
    v44 = (const unsigned __int16 *)v84;
    if ( v84[3] >= (unsigned __int16 *)8 )
      v44 = v84[0];
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v59,
      v44,
      (unsigned __int64)v84[2]);
    v45 = (const unsigned __int16 *)v74;
    if ( v76 >= 8 )
      v45 = v74[0];
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v59, v45, v75);
    v46 = 1LL;
    if ( v62 > 1 )
      v46 = v62;
    std::wstring::reserve(v59, ((v46 + v60) & 0xFFFFFFFFFFFFFF80uLL) + 128);
    if ( v62 )
    {
      if ( v62 > 1 )
        std::wstring::append((__int64)v59, v62 - 1, v61);
      std::wstring::push_back((const void **)v59, 33LL);
      v62 = 0LL;
    }
    else
    {
      std::wstring::push_back((const void **)v59, 33LL);
    }
    v47 = (const unsigned __int16 *)&v71;
    if ( v73 >= 8 )
      v47 = (const unsigned __int16 *)v71;
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v59, v47, v72);
    v48 = 1LL;
    if ( v62 > 1 )
      v48 = v62;
    std::wstring::reserve(v59, ((v48 + v60) & 0xFFFFFFFFFFFFFF80uLL) + 128);
    if ( v62 )
    {
      if ( v62 > 1 )
        std::wstring::append((__int64)v59, v62 - 1, v61);
      std::wstring::push_back((const void **)v59, 33LL);
      v62 = 0LL;
    }
    else
    {
      std::wstring::push_back((const void **)v59, 33LL);
    }
    v49 = (const unsigned __int16 *)&v77;
    if ( v79 >= 8 )
      v49 = (const unsigned __int16 *)v77;
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v59, v49, v78);
    v50 = (const unsigned __int16 *)v63;
    if ( v65 >= 8 )
      v50 = v63[0];
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v80, v50, v64);
    std::wstring::_Tidy_deallocate((__int64)&v71);
    v42 = v74;
  }
  std::wstring::_Tidy_deallocate((__int64)v42);
  std::wstring::operator=((_OWORD *)v17, (__int64)v59);
  std::wstring::operator=((_OWORD *)(v17 + 32), (__int64)v80);
  *a2 = v17;
  a2[1] = v57[1];
  std::wstring::_Tidy_deallocate((__int64)v83);
  std::wstring::_Tidy_deallocate((__int64)v68);
  std::wstring::_Tidy_deallocate((__int64)v80);
  std::wstring::_Tidy_deallocate((__int64)v59);
  std::wstring::_Tidy_deallocate((__int64)v63);
  std::wstring::_Tidy_deallocate((__int64)&v77);
  std::wstring::_Tidy_deallocate((__int64)v84);
  std::wstring::_Tidy_deallocate((__int64)v85);
  std::wstring::_Tidy_deallocate((__int64)v86);
  return a2;
}
