/*
 * XREFs of ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180071BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800462C0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?EndDictionarySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1800711E4 (-EndDictionarySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18007121C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1800720EC (-EndArraySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800722E8 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180072D10 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY03$$CB_W@Z @ 0x180072DFC (--$-8_WU-$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x180072E48 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x180072FF0 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800743B0 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BB@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BB@$$CB_W@Z @ 0x1800747D8 (--$-8_WU-$char_traits@_W@utl@@AEAY0BB@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ?compare@?$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x180075190 (-compare@-$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     StartsWith @ 0x1800F8F20 (StartsWith.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY08$$CB_W@Z @ 0x18011DBA0 (--$-8_WU-$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x18012C218 (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitArray(UtcJsonEtwReader *this, const struct JsonEventReaderBase::FieldInfo *a2)
{
  int v4; // r8d
  __int64 v5; // rsi
  char *v6; // r14
  __int64 v7; // r15
  __int64 v8; // r12
  unsigned int v9; // r13d
  char *v10; // r13
  char *v11; // rdx
  char *v12; // rdx
  __int128 v13; // xmm0
  int v14; // eax
  __int64 v15; // rdx
  char *v16; // rcx
  __int64 v17; // rax
  char *v18; // rdx
  int v19; // esi
  int v20; // r14d
  unsigned int v21; // eax
  bool v22; // zf
  int v23; // ecx
  __int128 v24; // xmm0
  __int64 v25; // rax
  unsigned __int64 v26; // rdx
  const void *v27; // rdx
  unsigned __int16 v28; // r14
  char *v29; // rsi
  char v30; // r15
  __int64 v31; // rcx
  __int128 v32; // xmm6
  const wchar_t *v33; // rax
  int v34; // r8d
  __int128 *v35; // r9
  __int128 *v36; // rdx
  __int128 v37; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v38[16]; // [rsp+48h] [rbp-39h] BYREF
  __int128 v39; // [rsp+58h] [rbp-29h] BYREF
  __int128 v40; // [rsp+68h] [rbp-19h]
  __int64 v41; // [rsp+78h] [rbp-9h]
  unsigned int v42; // [rsp+80h] [rbp-1h]
  unsigned __int16 v43; // [rsp+84h] [rbp+3h]
  __int16 v44; // [rsp+86h] [rbp+5h]
  __int16 v45; // [rsp+88h] [rbp+7h]
  __int16 v46; // [rsp+8Ah] [rbp+9h]
  unsigned int v47; // [rsp+E8h] [rbp+67h]
  __int64 Size; // [rsp+F8h] [rbp+77h]

  v4 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) += (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 73) += v4 & 1;
  if ( (*((_DWORD *)a2 + 10) & 0x10000000) != 0 && *((_WORD *)a2 + 23) == 2 )
  {
    v24 = *(_OWORD *)a2;
    v25 = *((_QWORD *)this + 9);
    v26 = (unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6;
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
        if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[4],0>(&v37) )
        {
          JsonEventReaderCEventInformation::DecodeTei(
            this,
            (const void *)(v41 + 64),
            (struct JsonEventReaderBase::FieldInfo *)&v39);
          if ( *((_QWORD *)&v40 + 1) == 5LL
            && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v40, L"Value", 5LL) )
          {
            v29 = (char *)a2 + 16;
            v30 = 0;
            if ( *((_QWORD *)a2 + 3) <= 5uLL )
              goto LABEL_27;
            v31 = **(_QWORD **)v29 - 0x74007200610050LL;
            if ( **(_QWORD **)v29 == 0x74007200610050LL )
              v31 = *(unsigned __int16 *)(*(_QWORD *)v29 + 8LL) - 65LL;
            if ( v31 )
              goto LABEL_27;
            v37 = *(_OWORD *)v29;
            if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                    &v37,
                                    L"PartA_Tags") )
            {
              v33 = L"tags";
              *((_QWORD *)&v37 + 1) = 4LL;
              v34 = (_DWORD)this + 104;
            }
            else
            {
              v37 = *(_OWORD *)v29;
              if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[17],0>(&v37) )
              {
                *((_QWORD *)&v37 + 1) = 9LL;
                *(_QWORD *)&v37 = L"PartAExt_";
                if ( !(unsigned __int8)StartsWith((char *)a2 + 16, &v37) )
                {
                  v37 = *(_OWORD *)v29;
                  if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                           &v37,
                                           L"PartA_Exts") )
                  {
LABEL_27:
                    v32 = *(_OWORD *)JsonEventReaderBase::AddContainer(
                                       (_DWORD)this,
                                       (unsigned int)v38,
                                       (_DWORD)a2,
                                       (int)a2 + 16,
                                       255);
                    UtcJsonEtwReader::BeginDictionarySchema(
                      this,
                      a2,
                      (const struct JsonEventReaderBase::FieldInfo *)&v39);
                    goto LABEL_28;
                  }
                  v32 = *(_OWORD *)((char *)this + 120);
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
                LODWORD(v35) = utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
                                 (char *)a2 + 16,
                                 v38,
                                 9LL);
                v34 = (_DWORD)this + 120;
                v36 = &v37;
LABEL_46:
                v32 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (_DWORD)v36, v34, (_DWORD)v35, 255);
                goto LABEL_51;
              }
              v33 = L"ariaMD";
              *((_QWORD *)&v37 + 1) = 6LL;
              v34 = (_DWORD)this + 120;
            }
            *(_QWORD *)&v37 = v33;
            v35 = &v37;
            v36 = (__int128 *)v38;
            goto LABEL_46;
          }
        }
      }
    }
  }
  UtcJsonEtwReader::BeginArraySchema(this, a2);
  if ( *((_DWORD *)this + 9) )
  {
    v37 = *(_OWORD *)a2;
  }
  else
  {
    v5 = *((_QWORD *)this + 5);
    if ( *(_QWORD *)a2 != v5 )
      __int2c();
    JsonBuilder::EnsureRootExists(*((JsonBuilder **)this + 5));
    v6 = *(char **)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
      __int2c();
    if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v7 = *(unsigned int *)(v5 + 8);
    v47 = *((_DWORD *)a2 + 6);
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
    v11 = (char *)*((_QWORD *)a2 + 2);
    if ( v6 != *(char **)v5 && v6 < v11 && v11 < &v6[4 * v7] )
      v11 += *(_QWORD *)v5 - (_QWORD)v6;
    memcpy_0(&v10[4 * v7 + 12], v11, Size);
    *(_DWORD *)&v10[4 * v7 + 8] = v8;
    v12 = *(char **)v5;
    *(_QWORD *)&v37 = v5;
    DWORD2(v37) = v7;
    v13 = v37;
    v14 = *(_DWORD *)v12;
    *(_DWORD *)&v12[4 * v8 + 4] &= 0xFF000000;
    v12[4 * v8 + 7] = -3;
    *(_DWORD *)&v12[4 * v8] = v14;
    *(_DWORD *)v12 = v8;
    v15 = *((unsigned int *)a2 + 2);
    v16 = *(char **)v5;
    v37 = v13;
    v17 = *(unsigned int *)&v16[4 * v15 + 8];
    *(_DWORD *)&v16[4 * v15 + 8] = v7;
    v18 = *(char **)v5;
    *(_DWORD *)&v18[4 * v7] = *(_DWORD *)(*(_QWORD *)v5 + 4 * v17);
    *(_DWORD *)&v18[4 * (unsigned int)v17] = v7;
  }
  v19 = *((unsigned __int16 *)a2 + 24);
  v20 = 0;
  v41 = *((_QWORD *)a2 + 4);
  v21 = *((_DWORD *)a2 + 10) & 0xDFFFFFFF;
  v45 = 0;
  v22 = (*((_DWORD *)a2 + 10) & 0x10000000) == 0;
  v42 = v21;
  v43 = *((_WORD *)a2 + 22);
  v44 = *((_WORD *)a2 + 23);
  v46 = *((_WORD *)a2 + 25);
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
        (*(void (__fastcall **)(UtcJsonEtwReader *, __int128 *))(*(_QWORD *)this + 48LL))(this, &v39);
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
      (*(void (__fastcall **)(UtcJsonEtwReader *, __int128 *))(*(_QWORD *)this + 40LL))(this, &v39);
      ++v20;
    }
    while ( v20 != v19 );
  }
  UtcJsonEtwReader::EndArraySchema(this);
LABEL_16:
  v23 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) -= (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 73) -= v23 & 1;
}
