/*
 * XREFs of ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016D608
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016A700 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1800B63E0 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@IPEBX@Z @ 0x1801692F0 (-LookupProcessKey@UtcJsonEtwReader@@AEAA-AUProcessKey@@W4_TDH_IN_TYPE@@IPEBX@Z.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x1801693A0 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18016D168 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     EndsWith @ 0x180196CA0 (EndsWith.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UtcJsonEtwReader::UtcReplace(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        __m128i *a4)
{
  unsigned __int64 v5; // r14
  char v8; // si
  char *v9; // rcx
  char *v10; // rax
  struct _GUID v11; // [rsp+48h] [rbp-29h] BYREF
  __int128 v12; // [rsp+58h] [rbp-19h] BYREF
  _QWORD v13[2]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v14[16]; // [rsp+78h] [rbp+7h] BYREF
  __int64 v15; // [rsp+88h] [rbp+17h]
  char v16[16]; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+A0h] [rbp+2Fh]
  unsigned __int64 v18; // [rsp+A8h] [rbp+37h]

  v15 = -2LL;
  v5 = a3;
  UtcJsonEtwReader::LookupProcessKey((__int64)this, (__int64)v14, *((unsigned __int16 *)a2 + 22), (const char *)a3, a4);
  v12 = 0uLL;
  if ( *((_WORD *)a2 + 22) == 300 || *((_WORD *)a2 + 22) == 1 )
  {
    *(_QWORD *)&v12 = a4;
    *((_QWORD *)&v12 + 1) = v5 >> 1;
  }
  if ( !*((_DWORD *)this + 9) )
  {
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
      (__int64 *)a2 + 2,
      &v11,
      0xBuLL,
      0xFFFFFFFFFFFFFFFFuLL);
    v8 = 0;
    v13[0] = L"_FromEventData";
    v13[1] = 14LL;
    if ( (unsigned __int8)EndsWith(&v11, v13) )
    {
      v8 = 1;
      v11 = *(struct _GUID *)utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
                               (__int64 *)&v11,
                               v13,
                               0LL,
                               *(_QWORD *)v11.Data4 - 14LL);
    }
    UtcJsonEtwReader::LookupUtcMetadataFieldValue(
      (__int64)this,
      v16,
      (const struct ProcessKey *)v14,
      &v11,
      v8,
      (__int64)&v12,
      (__int64)a2);
    if ( v17 )
    {
      if ( *((_DWORD *)this + 79) )
      {
        v10 = v16;
        if ( v18 >= 8 )
          v10 = *(char **)v16;
        UtcJsonEtwReader::PushBackPartCHash(this, (int)a2, (__int64)&v11, 2 * v17, v10);
      }
      else
      {
        v9 = v16;
        if ( v18 >= 8 )
          v9 = *(char **)v16;
        JsonBuilder::AddValue(
          *((_QWORD *)this + 5),
          (unsigned int)v14,
          0,
          (_DWORD)a2,
          (__int64)&v11,
          245,
          2 * v17,
          (__int64)v9);
      }
    }
    std::wstring::_Tidy_deallocate((__int64)v16);
  }
}
