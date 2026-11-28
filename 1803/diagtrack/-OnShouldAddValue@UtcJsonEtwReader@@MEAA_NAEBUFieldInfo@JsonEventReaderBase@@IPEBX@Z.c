/*
 * XREFs of ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016A700
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18016683C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX_N@Z @ 0x1801686A8 (-ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX_N@Z.c)
 *     ?GetStringFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801691D0 (-GetStringFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18016D114 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18016D168 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     StartsWith @ 0x18016D1E0 (StartsWith.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016D210 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016D608 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016D7D0 (-UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18019842C (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 */

char __fastcall UtcJsonEtwReader::OnShouldAddValue(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        unsigned __int8 *a4)
{
  __int128 *v4; // rsi
  char v9; // r12
  __int128 v10; // xmm1
  _DWORD *v11; // rax
  unsigned int v12; // r11d
  _DWORD *v13; // r9
  char *v14; // r10
  __int64 v15; // r8
  char v16; // al
  __int128 v17; // xmm1
  __int64 StringFieldValue; // rax
  char v19; // si
  _QWORD *v20; // rbx
  __int128 v22; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v23[2]; // [rsp+50h] [rbp-30h] BYREF

  v4 = (__int128 *)((char *)a2 + 16);
  *((_QWORD *)&v22 + 1) = 3LL;
  *(_QWORD *)&v22 = L"UTC";
  v9 = StartsWith((char *)a2 + 16, &v22);
  *((_QWORD *)&v22 + 1) = 15LL;
  *(_QWORD *)&v22 = L"PartATransform_";
  if ( (unsigned __int8)StartsWith(v4, &v22) )
  {
    UtcJsonEtwReader::UtcTransform(this, a2, a3, a4);
  }
  else
  {
    if ( v9 )
    {
      *((_QWORD *)&v22 + 1) = 12LL;
      *(_QWORD *)&v22 = L"UTCMetadata_";
      if ( (unsigned __int8)StartsWith(v4, &v22) )
      {
        UtcJsonEtwReader::UtcPickupEventProvidedMetadata(this, a2, a3, a4);
        goto LABEL_24;
      }
      *((_QWORD *)&v22 + 1) = 11LL;
      *(_QWORD *)&v22 = L"UTCReplace_";
      if ( (unsigned __int8)StartsWith(v4, &v22) )
      {
        UtcJsonEtwReader::UtcReplace(this, a2, a3, a4);
        goto LABEL_24;
      }
    }
    if ( !*((_DWORD *)this + 9) )
    {
      if ( *((_DWORD *)this + 79) )
      {
        if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 28)
          && (v10 = *v4,
              *((_QWORD *)&v22 + 1) = 2LL,
              *(_QWORD *)&v22 = L"cV",
              v23[0] = v10,
              utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)v23, (__int64)&v22)) )
        {
          UtcJsonEtwReader::PushBackPartAHash(this, a2, v4, a3, a4);
        }
        else
        {
          UtcJsonEtwReader::PushBackPartCHash(this, a2, v4, a3, a4);
        }
      }
      else if ( a3 == 1 && *((_WORD *)a2 + 23) == 13 )
      {
        JsonBuilder::AddValue(*((_QWORD *)this + 5), (unsigned int)v23, 0, (_DWORD)a2, (__int64)v4, 246, 1, (__int64)a4);
      }
      else if ( *((_WORD *)a2 + 22) == 14 )
      {
        v11 = (_DWORD *)JsonPushBackReserve(*((_QWORD *)this + 5), a2, (char *)a2 + 16, 2 * a3 + 2);
        v12 = 0;
        v13 = v11;
        *v11 = 7864368;
        if ( a3 )
        {
          v14 = (char *)a4;
          do
          {
            v15 = v12++;
            LOWORD(v13[v15 + 1]) = a0123456789abcd[(unsigned __int64)(unsigned __int8)*v14 >> 4];
            v16 = *v14++;
            *((_WORD *)v13 + (unsigned int)(v15 * 2 + 1) + 2) = a0123456789abcd[v16 & 0xF];
          }
          while ( v12 < a3 );
        }
      }
      else
      {
        v17 = *((_OWORD *)a2 + 1);
        *((_QWORD *)&v22 + 1) = 4LL;
        *(_QWORD *)&v22 = L"iKey";
        v23[0] = v22;
        v22 = v17;
        if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v22, (__int64)v23) )
        {
          v19 = 1;
          goto LABEL_26;
        }
        StringFieldValue = UtcJsonEtwReader::GetStringFieldValue((__int64)this, (__int64)v23, (__int64)a2, a3, a4);
        std::wstring::operator=(*((_OWORD **)this + 49), StringFieldValue);
        std::wstring::_Tidy_deallocate((__int64)v23);
      }
    }
  }
LABEL_24:
  v19 = 0;
LABEL_26:
  if ( *((_QWORD *)this + 51) && v19 && !*((_DWORD *)this + 82) )
  {
    v20 = (_QWORD *)*((_QWORD *)this + 51);
    *v20 += UtcJsonEtwReader::ComputeHash(this, a3, a4, 1);
  }
  return v19;
}
