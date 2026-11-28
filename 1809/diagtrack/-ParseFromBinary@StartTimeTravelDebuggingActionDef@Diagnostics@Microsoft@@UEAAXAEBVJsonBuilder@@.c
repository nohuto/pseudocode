/*
 * XREFs of ?ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180234790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18004B8B8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180052708 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x1800A7E44 (--0InflateStream@@QEAA@XZ.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800AD6C8 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800AEC9C (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1801037F0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V21@1@Z @ 0x18010AFB8 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@-$.c)
 *     ??$DeserializeSimpleConvertTo@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180120E60 (--$DeserializeSimpleConvertTo@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@ScenarioObjectCache@Diagnostics.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18013F340 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18014D190 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::ParseFromBinary(
        __int64 a1,
        __int64 a2,
        __m128i *a3)
{
  void (__fastcall *v6)(__int64); // rax
  __m128i v7; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v8; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v9[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v10; // [rsp+88h] [rbp-80h]
  _BYTE v11[40]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v12; // [rsp+C0h] [rbp-48h]
  void (__fastcall *v13)(__int64); // [rsp+D0h] [rbp-38h]
  __int64 v14; // [rsp+D8h] [rbp-30h]
  _BYTE v15[32]; // [rsp+F8h] [rbp-10h] BYREF

  v10 = -2LL;
  v7 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v7);
  v7 = *(__m128i *)&off_180271DE0;
  v8 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v8, &v7, 1, a1 + 104);
  v8 = *(__m128i *)&off_180271DC0;
  v7 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v7,
    &v8,
    1,
    (_DWORD *)(a1 + 136));
  v7 = 0LL;
  v8 = *(__m128i *)&off_180271DD0;
  v9[0] = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<gsl::span<enum gsl::byte const,-1>>(
         a2,
         (__int64)v9,
         &v8,
         1,
         &v7) )
  {
    InflateStream::InflateStream((InflateStream *)v11);
    v9[0] = v7;
    InflateStream::InflateData((__int64)v11, &v8, (__int64 *)v9);
    InflateStream::Finish((__int64)v11, v9);
    std::vector<enum gsl::byte>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum gsl::byte>>>,void>(
      (const void **)&v8,
      &v7,
      (_BYTE *)v8.m128i_i64[1],
      *(const void **)&v9[0],
      *((__int64 *)&v9[0] + 1));
    std::string::string((__int64)v15, (const void *)v8.m128i_i64[0], (unsigned int)(v8.m128i_i32[2] - v8.m128i_i32[0]));
    std::string::operator=((_OWORD *)(a1 + 144), (__int64)v15);
    std::string::_Tidy_deallocate((__int64)v15);
    std::vector<unsigned char>::_Tidy((__int64)v9);
    std::vector<unsigned char>::_Tidy((__int64)&v8);
    if ( v12 )
    {
      v6 = v13;
      if ( v13 )
      {
        if ( *(_QWORD *)(v12 + 56) )
        {
          ((void (__fastcall *)(__int64, _QWORD))v13)(v14, *(_QWORD *)(v12 + 56));
          v6 = v13;
        }
        v6(v14);
      }
    }
  }
}
