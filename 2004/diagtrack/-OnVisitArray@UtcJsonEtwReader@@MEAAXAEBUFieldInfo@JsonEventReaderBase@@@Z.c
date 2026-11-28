/*
 * XREFs of ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BC7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180036C00 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180037F80 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?EndDictionarySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1800BC32C (-EndDictionarySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1800BC364 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY03$$CB_W@Z @ 0x1800BC75C (--$-8_WU-$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1800BCCEC (-EndArraySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BCEE8 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x1800BD1A8 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x1800BD350 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BE6E0 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BB@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BB@$$CB_W@Z @ 0x1800BEB08 (--$-8_WU-$char_traits@_W@utl@@AEAY0BB@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ?compare@?$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x1800BF220 (-compare@-$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     StartsWith @ 0x1800F5430 (StartsWith.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY08$$CB_W@Z @ 0x180116D50 (--$-8_WU-$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180128654 (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitArray(UtcJsonEtwReader *this, __m128i *a2)
{
  unsigned __int32 v4; // r8d
  __int64 v5; // rsi
  char *v6; // r14
  __int64 v7; // r15
  __int64 v8; // r12
  unsigned int v9; // r13d
  char *v10; // r13
  char *v11; // rdx
  char *v12; // rdx
  __m128i v13; // xmm0
  int v14; // eax
  __int64 v15; // rdx
  char *v16; // rcx
  __int64 v17; // rax
  char *v18; // rdx
  int v19; // esi
  int v20; // r14d
  unsigned int v21; // eax
  bool v22; // zf
  unsigned __int32 v23; // ecx
  __m128i v24; // xmm0
  __int64 v25; // rax
  unsigned __int64 v26; // rdx
  const void *v27; // rdx
  unsigned __int16 v28; // r14
  __m128i *v29; // rsi
  char v30; // r15
  __int64 v31; // rcx
  __m128i v32; // xmm6
  const wchar_t *v33; // rax
  int v34; // r8d
  __m128i *v35; // r9
  __m128i *v36; // rdx
  __m128i v37; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v38[16]; // [rsp+48h] [rbp-39h] BYREF
  __m128i v39; // [rsp+58h] [rbp-29h] BYREF
  __m128i v40; // [rsp+68h] [rbp-19h]
  __int64 v41; // [rsp+78h] [rbp-9h]
  unsigned int v42; // [rsp+80h] [rbp-1h]
  __int16 v43; // [rsp+84h] [rbp+3h]
  __int16 v44; // [rsp+86h] [rbp+5h]
  __int16 v45; // [rsp+88h] [rbp+7h]
  __int16 v46; // [rsp+8Ah] [rbp+9h]
  unsigned int v47; // [rsp+E8h] [rbp+67h]
  __int64 Size; // [rsp+F8h] [rbp+77h]

  v4 = (unsigned __int32)a2[2].m128i_i32[2] >> 27;
  *((_DWORD *)this + 9) += ((unsigned __int32)a2[2].m128i_i32[2] >> 26) & 1;
  *((_DWORD *)this + 73) += v4 & 1;
  if ( (a2[2].m128i_i32[2] & 0x10000000) != 0 && a2[2].m128i_i16[7] == 2 )
  {
    v24 = *a2;
    v25 = *((_QWORD *)this + 9);
    v26 = (unsigned __int64)*(unsigned __int16 *)(a2[2].m128i_i64[0] + 32) << 6;
    v39 = v24;
    v27 = (const void *)(*(_QWORD *)(v25 + 56) + v26);
    v40 = 0LL;
    JsonEventReaderCEventInformation::DecodeTei(this, v27, (struct JsonEventReaderBase::FieldInfo *)&v39);
    if ( (v42 & 0x70000000) == 0 )
    {
      v28 = v43;
      if ( v43 == 1 || v43 == 300 || v43 == 22 )
      {
        v37 = v40;
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[4],0>(&v37) )
        {
          JsonEventReaderCEventInformation::DecodeTei(
            this,
            (const void *)(v41 + 64),
            (struct JsonEventReaderBase::FieldInfo *)&v39);
          if ( v40.m128i_i64[1] == 5
            && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v40.m128i_i64[0], L"Value", 5LL) )
          {
            v29 = a2 + 1;
            v30 = 0;
            if ( a2[1].m128i_i64[1] <= 5uLL )
              goto LABEL_27;
            v31 = *(_QWORD *)v29->m128i_i64[0] - 0x74007200610050LL;
            if ( *(_QWORD *)v29->m128i_i64[0] == 0x74007200610050LL )
              v31 = *(unsigned __int16 *)(v29->m128i_i64[0] + 8) - 65LL;
            if ( v31 )
              goto LABEL_27;
            v37 = *v29;
            if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                    &v37,
                                    L"PartA_Tags") )
            {
              v33 = L"tags";
              v37.m128i_i64[1] = 4LL;
              v34 = (_DWORD)this + 104;
            }
            else
            {
              v37 = *v29;
              if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[17],0>(&v37) )
              {
                v37.m128i_i64[1] = 9LL;
                v37.m128i_i64[0] = (__int64)L"PartAExt_";
                if ( !(unsigned __int8)StartsWith(&a2[1], &v37) )
                {
                  v37 = *v29;
                  if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                           &v37,
                                           L"PartA_Exts") )
                  {
LABEL_27:
                    v32 = *(__m128i *)JsonEventReaderBase::AddContainer(
                                        (_DWORD)this,
                                        (unsigned int)v38,
                                        (_DWORD)a2,
                                        (int)a2 + 16,
                                        255);
                    UtcJsonEtwReader::BeginDictionarySchema(
                      this,
                      (const struct JsonEventReaderBase::FieldInfo *)a2,
                      (const struct JsonEventReaderBase::FieldInfo *)&v39);
                    goto LABEL_28;
                  }
                  v32 = *(__m128i *)((char *)this + 120);
LABEL_51:
                  ++*((_DWORD *)this + 74);
                  v30 = 1;
LABEL_28:
                  v37 = v32;
                  JsonEventReaderBase::VisitDictionary(this, a2, v28, &v39, &v37);
                  if ( v30 )
                    --*((_DWORD *)this + 74);
                  else
                    UtcJsonEtwReader::EndDictionarySchema(this);
                  goto LABEL_16;
                }
                LODWORD(v35) = utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(&a2[1], v38, 9LL);
                v34 = (_DWORD)this + 120;
                v36 = &v37;
LABEL_46:
                v32 = *(__m128i *)JsonEventReaderBase::AddContainer((_DWORD)this, (_DWORD)v36, v34, (_DWORD)v35, 255);
                goto LABEL_51;
              }
              v33 = L"ariaMD";
              v37.m128i_i64[1] = 6LL;
              v34 = (_DWORD)this + 120;
            }
            v37.m128i_i64[0] = (__int64)v33;
            v35 = &v37;
            v36 = (__m128i *)v38;
            goto LABEL_46;
          }
        }
      }
    }
  }
  UtcJsonEtwReader::BeginArraySchema(this, (const struct JsonEventReaderBase::FieldInfo *)a2);
  if ( *((_DWORD *)this + 9) )
  {
    v37 = *a2;
  }
  else
  {
    v5 = *((_QWORD *)this + 5);
    if ( a2->m128i_i64[0] != v5 )
      __int2c();
    JsonBuilder::EnsureRootExists(*((JsonBuilder **)this + 5));
    v6 = *(char **)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4LL * a2->m128i_u32[2] + 7) < 0xFEu )
      __int2c();
    if ( a2[1].m128i_i64[1] > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v7 = *(unsigned int *)(v5 + 8);
    v47 = a2[1].m128i_u32[2];
    Size = 2LL * v47;
    v8 = (unsigned int)v7 + (unsigned int)((unsigned __int64)(Size + 15) >> 2);
    v9 = v8 + 2;
    if ( (int)v8 + 2 <= (unsigned int)v7 )
      std::_Xlength_error("JsonBuilder - too much data");
    JsonInternal::PodVector<unsigned int>::reserve(v5, v9);
    *(_DWORD *)(v5 + 8) = v9;
    v10 = *(char **)v5;
    *(_DWORD *)&v10[4 * v7 + 4] &= 0xFF000000;
    *(_DWORD *)&v10[4 * v7 + 4] |= v47 & 0xFFFFFF;
    *(_DWORD *)&v10[4 * v7] = 0;
    v10[4 * v7 + 7] = -2;
    v11 = (char *)a2[1].m128i_i64[0];
    if ( v6 != *(char **)v5 && v6 < v11 && v11 < &v6[4 * v7] )
      v11 += *(_QWORD *)v5 - (_QWORD)v6;
    memcpy_0(&v10[4 * v7 + 12], v11, Size);
    *(_DWORD *)&v10[4 * v7 + 8] = v8;
    v12 = *(char **)v5;
    v37.m128i_i64[0] = v5;
    v37.m128i_i32[2] = v7;
    v13 = v37;
    v14 = *(_DWORD *)v12;
    *(_DWORD *)&v12[4 * v8 + 4] &= 0xFF000000;
    v12[4 * v8 + 7] = -3;
    *(_DWORD *)&v12[4 * v8] = v14;
    *(_DWORD *)v12 = v8;
    v15 = a2->m128i_u32[2];
    v16 = *(char **)v5;
    v37 = v13;
    v17 = *(unsigned int *)&v16[4 * v15 + 8];
    *(_DWORD *)&v16[4 * v15 + 8] = v7;
    v18 = *(char **)v5;
    *(_DWORD *)&v18[4 * v7] = *(_DWORD *)(*(_QWORD *)v5 + 4 * v17);
    *(_DWORD *)&v18[4 * (unsigned int)v17] = v7;
  }
  v19 = a2[3].m128i_u16[0];
  v20 = 0;
  v41 = a2[2].m128i_i64[0];
  v21 = a2[2].m128i_i32[2] & 0xDFFFFFFF;
  v45 = 0;
  v22 = (a2[2].m128i_i32[2] & 0x10000000) == 0;
  v42 = v21;
  v43 = a2[2].m128i_i16[6];
  v44 = a2[2].m128i_i16[7];
  v46 = a2[3].m128i_i16[1];
  v39 = v37;
  v40 = 0LL;
  if ( v22 )
  {
    if ( v19 )
    {
      do
      {
        if ( *((_DWORD *)this + 14) )
          break;
        (*(void (__fastcall **)(UtcJsonEtwReader *, __m128i *))(*(_QWORD *)this + 48LL))(this, &v39);
        ++v20;
      }
      while ( v20 != v19 );
    }
  }
  else if ( v19 )
  {
    do
    {
      if ( *((_DWORD *)this + 14) )
        break;
      (*(void (__fastcall **)(UtcJsonEtwReader *, __m128i *))(*(_QWORD *)this + 40LL))(this, &v39);
      ++v20;
    }
    while ( v20 != v19 );
  }
  UtcJsonEtwReader::EndArraySchema(this);
LABEL_16:
  v23 = (unsigned __int32)a2[2].m128i_i32[2] >> 27;
  *((_DWORD *)this + 9) -= ((unsigned __int32)a2[2].m128i_i32[2] >> 26) & 1;
  *((_DWORD *)this + 73) -= v23 & 1;
}
