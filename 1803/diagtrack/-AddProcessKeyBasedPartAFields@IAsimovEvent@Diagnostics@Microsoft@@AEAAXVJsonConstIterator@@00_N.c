/*
 * XREFs of ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x18005243C
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180052878 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAEBG@Z @ 0x180051140 (--$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAEBG@.c)
 *     ??$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAEBK@Z @ 0x1800511E0 (--$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAEBK@.c)
 *     ??$AddValueIfNotPresent@PEBG@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAEBQEBG@Z @ 0x180051284 (--$AddValueIfNotPresent@PEBG@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAE.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x1800D56D4 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180194860 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x180194D50 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int128 *a4,
        char a5)
{
  __int128 *v6; // r14
  __int64 v9; // rcx
  __int64 *v10; // rdi
  __int64 v11; // rax
  __int64 *v12; // r13
  __int128 *v13; // r14
  const wchar_t *v14; // r8
  _QWORD *v15; // rdi
  const wchar_t *v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __m128i v19; // xmm6
  const unsigned __int16 *v20; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v22; // rax
  _QWORD *v23; // r11
  __int64 v24; // rax
  unsigned __int16 **v25; // r11
  __int64 v26; // rax
  unsigned __int16 **v27; // rcx
  __int64 v28; // rax
  _WORD v30[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v31; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 v32; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v34; // [rsp+70h] [rbp-98h] BYREF
  __int128 *v35; // [rsp+78h] [rbp-90h]
  int v36; // [rsp+80h] [rbp-88h] BYREF
  __int64 v37; // [rsp+88h] [rbp-80h]
  __int64 *v38; // [rsp+90h] [rbp-78h] BYREF
  std::_Ref_count_base *v39; // [rsp+98h] [rbp-70h]
  _QWORD v40[2]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v41[2]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v42[2]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v43[3]; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v44; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v45; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v46; // [rsp+108h] [rbp+0h] BYREF
  __int128 v47; // [rsp+118h] [rbp+10h] BYREF
  __int128 v48; // [rsp+128h] [rbp+20h] BYREF
  __int128 v49; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v50[16]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v51[16]; // [rsp+158h] [rbp+50h] BYREF
  char v52; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v53[16]; // [rsp+178h] [rbp+70h] BYREF
  char v54; // [rsp+188h] [rbp+80h] BYREF
  char v55; // [rsp+198h] [rbp+90h] BYREF
  unsigned __int16 *v56[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned __int64 v57; // [rsp+1B8h] [rbp+B0h]
  unsigned __int64 v58; // [rsp+1C0h] [rbp+B8h]
  _QWORD v59[6]; // [rsp+1C8h] [rbp+C0h] BYREF

  v43[2] = -2LL;
  v6 = (__int128 *)a3;
  v35 = (__int128 *)a3;
  *(_BYTE *)(a1 + 382) |= 4u;
  v57 = 0LL;
  v58 = 7LL;
  LOWORD(v56[0]) = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6848 + 1, 0LL, 0LL) )
  {
    v9 = *((_QWORD *)*(&xmmword_1802D6848 + 1) + 8);
    v36 = *(_DWORD *)(a1 + 368);
    v37 = *(_QWORD *)(a1 + 360);
    Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(v9, &v38, &v36);
    v10 = v38;
    if ( v38 )
    {
      v11 = (__int64)v38;
      v12 = v38;
      if ( (unsigned __int64)v38[3] >= 8 )
        v11 = *v38;
      v33 = v11;
      v13 = a4;
      if ( !a5 )
        v13 = a2;
      v44 = *v13;
      v14 = L"id";
      if ( !a5 )
        v14 = L"appId";
      Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short const *>(
        a1,
        (__int64)&v44,
        (__int64)v14,
        &v33);
      v15 = v10 + 4;
      if ( v15[3] >= 8uLL )
        v15 = (_QWORD *)*v15;
      v34 = v15;
      v45 = *v13;
      v16 = L"ver";
      if ( !a5 )
        v16 = L"appVer";
      Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short const *>(
        a1,
        (__int64)&v45,
        (__int64)v16,
        (__int64 *)&v34);
      std::wstring::operator=((char *)v56, (unsigned __int64 *)v12 + 8);
      v6 = v35;
    }
    if ( v39 )
      std::_Ref_count_base::_Decref(v39);
  }
  v17 = *(_QWORD *)(a1 + 360);
  v30[0] = HIWORD(v17);
  v31 = v17;
  v46 = *a4;
  Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned long>(a1, (__int64)&v46, a3, (__int64)&v31);
  if ( v57 )
  {
    v40[0] = L"expId";
    v40[1] = 5LL;
    JsonBuilder::find<>(a1 + 8, &v32, (__int64)a4, (__int64)v40);
    if ( DWORD2(v32) )
    {
      if ( *(_BYTE *)(*(_QWORD *)v32 + 4LL * DWORD2(v32) + 7) == 0xF5 )
      {
        v19 = *(__m128i *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v50);
        Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v59);
        v20 = (const unsigned __int16 *)v56;
        if ( v58 >= 8 )
          v20 = v56[0];
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                     (Microsoft::Diagnostics::WideStringStream *)v59,
                     v20,
                     v57);
        v22 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L",", 1uLL);
        Microsoft::Diagnostics::WideStringStream::AppendString(
          v22,
          (const unsigned __int16 *)v19.m128i_i64[0],
          _mm_srli_si128(v19, 8).m128i_u64[0]);
        v47 = v32;
        JsonBuilder::erase(a1 + 8, v51, &v47);
        v23 = v59;
        if ( v59[3] >= 8uLL )
          v23 = (_QWORD *)v59[0];
        v41[0] = L"expId";
        v41[1] = 5LL;
        v24 = -1LL;
        do
          ++v24;
        while ( *((_WORD *)v23 + v24) );
        JsonBuilder::AddValue(a1 + 8, (unsigned int)&v52, 0, (_DWORD)a4, (__int64)v41, 245, 2 * v24, (__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v59);
      }
      else
      {
        v48 = v32;
        JsonBuilder::erase(a1 + 8, v53, &v48);
        v25 = v56;
        if ( v58 >= 8 )
          v25 = (unsigned __int16 **)v56[0];
        v42[0] = L"expId";
        v42[1] = 5LL;
        v26 = -1LL;
        do
          ++v26;
        while ( *((_WORD *)v25 + v26) );
        JsonBuilder::AddValue(a1 + 8, (unsigned int)&v54, 0, (_DWORD)a4, (__int64)v42, 245, 2 * v26, (__int64)v25);
      }
    }
    else
    {
      v27 = v56;
      if ( v58 >= 8 )
        v27 = (unsigned __int16 **)v56[0];
      v43[0] = L"expId";
      v43[1] = 5LL;
      v28 = -1LL;
      do
        ++v28;
      while ( *((_WORD *)v27 + v28) );
      JsonBuilder::AddValue(a1 + 8, (unsigned int)&v55, 0, (_DWORD)a4, (__int64)v43, 245, 2 * v28, (__int64)v27);
    }
  }
  v49 = *v6;
  Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short>(a1, (__int64)&v49, v18, (__int64)v30);
  return std::wstring::_Tidy_deallocate((__int64)v56);
}
