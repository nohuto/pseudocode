/*
 * XREFs of ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180208ABC
 * Callers:
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180208080 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18020F5F0 (-ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18020F830 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18020FAC0 (-ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800317C8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ConvertToJsonUInt_unsigned_short_ @ 0x1800A7884 (ConvertToJsonUInt_unsigned_short_.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800D9BB0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEAVScriptNodeType@@@?$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AEAVScriptNodeType@@@Z @ 0x180207384 (--$-0AEAVScriptNodeType@@@-$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AEA.c)
 *     ??$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterAssign@Diagnostics@Microsoft@@@0@XZ @ 0x180207470 (--$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterAssign@Dia.c)
 *     ??$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterConst@Diagnostics@Microsoft@@@0@XZ @ 0x1802074E4 (--$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterConst@Diagn.c)
 *     ??$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterReturn@Diagnostics@Microsoft@@@0@XZ @ 0x180207620 (--$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterReturn@Dia.c)
 *     ??$make_shared@VFilterTransition@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterTransition@Diagnostics@Microsoft@@@0@XZ @ 0x180207698 (--$make_shared@VFilterTransition@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterTransi.c)
 *     ??$make_shared@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterVar@Diagnostics@Microsoft@@@0@XZ @ 0x180207734 (--$make_shared@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterVar@Diagnosti.c)
 *     ?_from_integral@ScriptNodeType@@SA?AV1@K@Z @ 0x18020968C (-_from_integral@ScriptNodeType@@SA-AV1@K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScriptFilterParser::ParseJson(_QWORD *a1, __int64 *a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 *v5; // rax
  __int64 v6; // rax
  std::_Ref_count_base *v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __m128i v13; // [rsp+28h] [rbp-28h] BYREF
  _QWORD *v14; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v15; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  _DWORD *v17; // [rsp+70h] [rbp+20h]
  unsigned int v18; // [rsp+78h] [rbp+28h] BYREF
  void *v19; // [rsp+80h] [rbp+30h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v13.m128i_i64[0] = (__int64)L"ty";
  v13.m128i_i64[1] = 2LL;
  JsonBuilder::find<>(a2, (__int64)&v14, a3, &v13);
  if ( !(_DWORD)v15 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  LOWORD(v18) = 0;
  if ( !ConvertToJsonUInt_unsigned_short_(*v14 + 4LL * (unsigned int)v15, &v18) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  ScriptNodeType::_from_integral(&v18, (unsigned __int16)v18);
  v4 = v18;
  switch ( v18 )
  {
    case 0u:
      v11 = std::make_shared<Microsoft::Diagnostics::FilterAssign,>(&v14);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        a1,
        v11);
      goto LABEL_20;
    case 0x15u:
      v10 = std::make_shared<Microsoft::Diagnostics::FilterVar,>(&v14);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        a1,
        v10);
      goto LABEL_20;
    case 0x16u:
      v9 = std::make_shared<Microsoft::Diagnostics::FilterConst,>(&v14);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        a1,
        v9);
      goto LABEL_20;
    case 0x17u:
      v8 = std::make_shared<Microsoft::Diagnostics::FilterTransition,>(&v14);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        a1,
        v8);
      goto LABEL_20;
  }
  if ( v18 <= 0x17 )
    goto LABEL_15;
  if ( v18 <= 0x1B )
  {
    v19 = operator new(0x130uLL);
    v6 = std::_Ref_count_obj<Microsoft::Diagnostics::FilterFunction>::_Ref_count_obj<Microsoft::Diagnostics::FilterFunction>(
           (__int64)v19,
           (int *)&v18);
    v13 = 0LL;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
      &v13,
      v6 + 16,
      v6);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      a1,
      v13.m128i_i64);
LABEL_14:
    v7 = (std::_Ref_count_base *)v13.m128i_i64[1];
    goto LABEL_21;
  }
  if ( v18 != 28 )
  {
LABEL_15:
    v17 = operator new(0x40uLL);
    v17[2] = 1;
    v17[3] = 1;
    *(_QWORD *)v17 = &std::_Ref_count_obj<Microsoft::Diagnostics::FilterOperator>::`vftable';
    *((_QWORD *)v17 + 3) = 0LL;
    *((_QWORD *)v17 + 4) = 0LL;
    *((_QWORD *)v17 + 5) = 0LL;
    *((_QWORD *)v17 + 6) = 0LL;
    *((_QWORD *)v17 + 2) = &Microsoft::Diagnostics::FilterOperator::`vftable';
    v17[14] = v4;
    v13 = 0LL;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
      &v13,
      (__int64)(v17 + 4),
      (__int64)v17);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      a1,
      v13.m128i_i64);
    goto LABEL_14;
  }
  v5 = std::make_shared<Microsoft::Diagnostics::FilterReturn,>(&v14);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    a1,
    v5);
LABEL_20:
  v7 = v15;
LABEL_21:
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return a1;
}
