/*
 * XREFs of ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x180065A28
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180065F34 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x18006430C (--$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_.c)
 *     ??$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800643BC (--$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_.c)
 *     ??$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x18006446C (--$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$ba.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x1800FC728 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801EFA70 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801EFFB8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        char a5)
{
  __int128 *v6; // r15
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 *v10; // rsi
  __int64 v11; // rax
  __int64 *v12; // r13
  const wchar_t *v13; // rcx
  __int128 *v14; // r15
  __int64 v15; // rax
  _QWORD *v16; // rsi
  const wchar_t *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int128 v21; // xmm6
  __int64 v22; // r8
  const char *v23; // r9
  char *v24; // rax
  _QWORD *appended; // rax
  _QWORD *v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  _QWORD *v29; // r11
  char *v30; // r11
  char *v31; // rax
  __int16 v33[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v34; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 v35; // [rsp+58h] [rbp-B0h] BYREF
  __int128 *v36; // [rsp+68h] [rbp-A0h]
  __int64 v37; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v38; // [rsp+78h] [rbp-90h] BYREF
  __int128 *v39; // [rsp+80h] [rbp-88h]
  __m128i v40; // [rsp+88h] [rbp-80h]
  int v41; // [rsp+98h] [rbp-70h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-68h]
  __m128i v43; // [rsp+A8h] [rbp-60h]
  __m128i v44; // [rsp+B8h] [rbp-50h]
  __int64 *v45; // [rsp+C8h] [rbp-40h] BYREF
  std::_Ref_count_base *v46; // [rsp+D0h] [rbp-38h]
  __m128i v47; // [rsp+D8h] [rbp-30h]
  _QWORD v48[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v49; // [rsp+F8h] [rbp-10h]
  _QWORD v50[2]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v51[2]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v52[4]; // [rsp+128h] [rbp+20h] BYREF
  __m128i v53; // [rsp+148h] [rbp+40h] BYREF
  __int128 v54; // [rsp+158h] [rbp+50h] BYREF
  __m128i v55; // [rsp+168h] [rbp+60h] BYREF
  __int128 v56; // [rsp+178h] [rbp+70h] BYREF
  __m128i v57; // [rsp+188h] [rbp+80h] BYREF
  __int128 v58; // [rsp+198h] [rbp+90h] BYREF
  __int128 v59; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v60; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v61; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v62; // [rsp+1D8h] [rbp+D0h] BYREF
  __m128i v63; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v64; // [rsp+1F8h] [rbp+F0h] BYREF
  char v65[16]; // [rsp+208h] [rbp+100h] BYREF
  char v66[16]; // [rsp+218h] [rbp+110h] BYREF
  char v67; // [rsp+228h] [rbp+120h] BYREF
  char v68[16]; // [rsp+238h] [rbp+130h] BYREF
  char v69; // [rsp+248h] [rbp+140h] BYREF
  char v70; // [rsp+258h] [rbp+150h] BYREF
  char v71[16]; // [rsp+268h] [rbp+160h] BYREF
  __int64 v72; // [rsp+278h] [rbp+170h]
  unsigned __int64 v73; // [rsp+280h] [rbp+178h]
  _QWORD Src[6]; // [rsp+288h] [rbp+180h] BYREF

  v52[2] = -2LL;
  v6 = a3;
  v39 = a3;
  v36 = a2;
  *(_BYTE *)(a1 + 382) |= 2u;
  v72 = 0LL;
  v73 = 7LL;
  *(_WORD *)v71 = 0;
  v8 = -1LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FB0, 0LL, 0LL) )
  {
    v9 = *((_QWORD *)xmmword_180344FB0 + 8);
    v41 = *(_DWORD *)(a1 + 368);
    v42 = *(_QWORD *)(a1 + 360);
    Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(v9, &v45, &v41);
    v10 = v45;
    if ( v45 )
    {
      v11 = (__int64)v45;
      v12 = v45;
      if ( (unsigned __int64)v45[3] >= 8 )
        v11 = *v45;
      v37 = v11;
      v13 = L"id";
      if ( !a5 )
        v13 = L"appId";
      v14 = a4;
      if ( !a5 )
        v14 = v36;
      v43.m128i_i64[0] = (__int64)v13;
      v15 = -1LL;
      do
        ++v15;
      while ( v13[v15] );
      v43.m128i_i64[1] = v15;
      v53 = v43;
      v54 = *v14;
      Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t const *>(a1, (__int64)&v54, &v53, &v37);
      v16 = v10 + 4;
      if ( v16[3] >= 8uLL )
        v16 = (_QWORD *)*v16;
      v38 = v16;
      v17 = L"ver";
      if ( !a5 )
        v17 = L"appVer";
      v44.m128i_i64[0] = (__int64)v17;
      v18 = -1LL;
      do
        ++v18;
      while ( v17[v18] );
      v44.m128i_i64[1] = v18;
      v55 = v44;
      v56 = *v14;
      Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t const *>(
        a1,
        (__int64)&v56,
        &v55,
        (__int64 *)&v38);
      std::wstring::operator=(v71, (unsigned __int64 *)v12 + 8);
      v6 = v39;
    }
    if ( v46 )
      std::_Ref_count_base::_Decref(v46);
  }
  v19 = *(_QWORD *)(a1 + 360);
  v33[0] = HIWORD(v19);
  v34 = v19;
  v47.m128i_i64[0] = (__int64)L"asId";
  v47.m128i_i64[1] = 4LL;
  v57 = v47;
  v58 = *a4;
  Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned long>(a1, (__int64)&v58, &v57, (__int64)&v34);
  if ( v72 )
  {
    v48[0] = L"expId";
    v48[1] = 5LL;
    JsonBuilder::find<>(a1 + 8, &v35, (__int64)a4, (__int64)v48);
    if ( DWORD2(v35) )
    {
      v20 = *(_QWORD *)v35 + 4LL * DWORD2(v35);
      if ( *(_BYTE *)(v20 + 7) == 0xF5 )
      {
        v21 = *(_OWORD *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                           v65,
                           v20);
        Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
        v24 = v71;
        if ( v73 >= 8 )
          v24 = *(char **)v71;
        *(_QWORD *)&v49 = v24;
        *((_QWORD *)&v49 + 1) = v72;
        v59 = v49;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v59, v22, v23);
        v26 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L",");
        v60 = v21;
        Microsoft::Diagnostics::WideStringStream::AppendString(v26, (__int64)&v60, v27, v28);
        v61 = v35;
        JsonBuilder::erase(a1 + 8, v66, &v61);
        v29 = Src;
        if ( Src[3] >= 8uLL )
          v29 = (_QWORD *)Src[0];
        v50[0] = L"expId";
        v50[1] = 5LL;
        do
          ++v8;
        while ( *((_WORD *)v29 + v8) );
        JsonBuilder::AddValue(a1 + 8, (unsigned int)&v67, 0, (_DWORD)a4, (__int64)v50, 245, 2 * v8, (__int64)v29);
        std::wstring::_Tidy_deallocate((__int64)Src);
      }
      else
      {
        v62 = v35;
        JsonBuilder::erase(a1 + 8, v68, &v62);
        v30 = v71;
        if ( v73 >= 8 )
          v30 = *(char **)v71;
        v51[0] = L"expId";
        v51[1] = 5LL;
        do
          ++v8;
        while ( *(_WORD *)&v30[2 * v8] );
        JsonBuilder::AddValue(a1 + 8, (unsigned int)&v69, 0, (_DWORD)a4, (__int64)v51, 245, 2 * v8, (__int64)v30);
      }
    }
    else
    {
      v31 = v71;
      if ( v73 >= 8 )
        v31 = *(char **)v71;
      v52[0] = L"expId";
      v52[1] = 5LL;
      do
        ++v8;
      while ( *(_WORD *)&v31[2 * v8] );
      JsonBuilder::AddValue(a1 + 8, (unsigned int)&v70, 0, (_DWORD)a4, (__int64)v52, 245, 2 * v8, (__int64)v31);
    }
  }
  v40.m128i_i64[0] = (__int64)L"bootId";
  v40.m128i_i64[1] = 6LL;
  v63 = v40;
  v64 = *v6;
  Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short>(a1, (__int64)&v64, &v63, (__int64)v33);
  return std::wstring::_Tidy_deallocate((__int64)v71);
}
