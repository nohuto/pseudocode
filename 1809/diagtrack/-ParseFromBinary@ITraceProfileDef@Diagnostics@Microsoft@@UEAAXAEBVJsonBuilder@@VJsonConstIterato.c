/*
 * XREFs of ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180114200
 * Callers:
 *     ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801144C0 (-ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180140540 (-ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18004B8B8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180052708 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x1800A7E44 (--0InflateStream@@QEAA@XZ.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800AD6C8 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800AEC9C (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V21@1@Z @ 0x18010AFB8 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@-$.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801EF6DC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801EF934 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  JsonValue *v7; // rcx
  void *v8; // rax
  char v9; // r8
  __int128 v10; // xmm6
  unsigned int v11; // edx
  void (__fastcall *v12)(__int64); // rax
  __int128 v13; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v14; // [rsp+48h] [rbp-C0h] BYREF
  const void *v15; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE *v16; // [rsp+60h] [rbp-A8h]
  const void *v17; // [rsp+70h] [rbp-98h] BYREF
  int v18[2]; // [rsp+78h] [rbp-90h]
  __int64 v19; // [rsp+88h] [rbp-80h]
  _BYTE v20[40]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v21; // [rsp+C0h] [rbp-48h]
  void (__fastcall *v22)(__int64); // [rsp+D0h] [rbp-38h]
  __int64 v23; // [rsp+D8h] [rbp-30h]
  _BYTE v24[32]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v19 = -2LL;
  *(_QWORD *)&v13 = L"tp";
  *((_QWORD *)&v13 + 1) = 2LL;
  JsonBuilder::find<>(a2, (__int64)&v14, a3, (__int64)&v13);
  v6 = v14.m128i_u32[2];
  if ( !v14.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      77LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x8007064ALL);
  v7 = (JsonValue *)(*(_QWORD *)v14.m128i_i64[0] + 4 * v6);
  if ( *((_BYTE *)v7 + 7) == 1 )
  {
    v8 = JsonValue::Data(v7, (unsigned int *)&v14);
    *(_QWORD *)&v13 = v14.m128i_u32[0];
    *((_QWORD *)&v13 + 1) = v8;
    if ( !v8 && v14.m128i_i32[0] )
    {
      _o_terminate(v14.m128i_u32[0]);
      __debugbreak();
    }
    v10 = v13;
  }
  else
  {
    v10 = 0LL;
    v9 = 0;
  }
  if ( !v9 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      79LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x8007064ALL);
    __debugbreak();
  }
  InflateStream::InflateStream((InflateStream *)v20);
  v13 = v10;
  InflateStream::InflateData((__int64)v20, &v15, (__int64 *)&v13);
  InflateStream::Finish((__int64)v20, &v17);
  std::vector<enum gsl::byte>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum gsl::byte>>>,void>(
    &v15,
    &v14,
    v16,
    v17,
    *(__int64 *)v18);
  std::string::string((__int64)v24, v15, (unsigned int)((_DWORD)v16 - (_DWORD)v15));
  std::string::operator=((_OWORD *)(a1 + 32), (__int64)v24);
  *(_QWORD *)&v13 = L"ph";
  *((_QWORD *)&v13 + 1) = 2LL;
  v14 = *(__m128i *)JsonBuilder::find<>(a2, (__int64)&v14, a3, (__int64)&v13);
  v11 = _mm_cvtsi128_si32(_mm_srli_si128(v14, 8));
  if ( !v11 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      90LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x8007064ALL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                           *(_QWORD *)v14.m128i_i64[0] + 4LL * v11,
                           a1 + 24) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      91LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x8007064ALL);
  std::string::_Tidy_deallocate((__int64)v24);
  std::vector<unsigned char>::_Tidy((__int64)&v17);
  std::vector<unsigned char>::_Tidy((__int64)&v15);
  if ( v21 )
  {
    v12 = v22;
    if ( v22 )
    {
      if ( *(_QWORD *)(v21 + 56) )
      {
        ((void (__fastcall *)(__int64, _QWORD))v22)(v23, *(_QWORD *)(v21 + 56));
        v12 = v22;
      }
      v12(v23);
    }
  }
}
