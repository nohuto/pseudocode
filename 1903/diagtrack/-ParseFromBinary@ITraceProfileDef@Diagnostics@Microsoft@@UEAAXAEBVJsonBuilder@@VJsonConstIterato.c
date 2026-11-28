/*
 * XREFs of ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801139C0
 * Callers:
 *     ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180113C80 (-ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18013FD70 (-ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042398 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004D75C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005486C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800557DC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V21@1@Z @ 0x18005E25C (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@-$.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x18005E8B4 (--0InflateStream@@QEAA@XZ.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800602E0 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180061BD4 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094250 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801F7750 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801F79C0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  JsonValue *v7; // rcx
  char v8; // al
  void *v9; // rax
  __int128 v10; // xmm6
  unsigned int v11; // edx
  void (__fastcall *v12)(__int64); // rax
  __int128 v13; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v14; // [rsp+48h] [rbp-C0h] BYREF
  void *v15; // [rsp+58h] [rbp-B0h] BYREF
  char *v16; // [rsp+60h] [rbp-A8h]
  void *v17; // [rsp+70h] [rbp-98h] BYREF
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
      (const char *)0x87C52501LL);
  v7 = (JsonValue *)(*(_QWORD *)v14.m128i_i64[0] + 4 * v6);
  v8 = 1;
  if ( *((_BYTE *)v7 + 7) == 1 )
  {
    v9 = JsonValue::Data(v7, (unsigned int *)&v14);
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      (__int64 *)&v13,
      (__int64)v9,
      v14.m128i_u32[0]);
    v10 = v13;
    v8 = 0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v8 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      79LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL);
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
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                           *(_QWORD *)v14.m128i_i64[0] + 4LL * v11,
                           a1 + 24) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      91LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL);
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
