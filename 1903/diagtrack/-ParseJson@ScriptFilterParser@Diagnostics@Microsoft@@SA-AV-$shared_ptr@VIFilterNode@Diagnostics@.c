/*
 * XREFs of ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180179140
 * Callers:
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180178320 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180182C10 (-ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180182EF0 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180183210 (-ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094250 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$?0AEAVScriptNodeType@@@?$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AEAVScriptNodeType@@@Z @ 0x180177218 (--$-0AEAVScriptNodeType@@@-$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AEA.c)
 *     ??$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterAssign@Diagnostics@Microsoft@@@0@XZ @ 0x180177378 (--$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterAssign@Dia.c)
 *     ??$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterConst@Diagnostics@Microsoft@@@0@XZ @ 0x1801773E0 (--$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterConst@Diagn.c)
 *     ??$make_shared@VFilterOperator@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YA?AV?$shared_ptr@VFilterOperator@Diagnostics@Microsoft@@@0@AEAVScriptNodeType@@@Z @ 0x180177460 (--$make_shared@VFilterOperator@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YA-AV-$shared_pt.c)
 *     ??$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterReturn@Diagnostics@Microsoft@@@0@XZ @ 0x1801774D8 (--$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterReturn@Dia.c)
 *     ??$make_shared@VFilterTransition@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterTransition@Diagnostics@Microsoft@@@0@XZ @ 0x180177544 (--$make_shared@VFilterTransition@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterTransi.c)
 *     ??$make_shared@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterVar@Diagnostics@Microsoft@@@0@XZ @ 0x1801775D4 (--$make_shared@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterVar@Diagnosti.c)
 *     ?_from_integral@ScriptNodeType@@SA?AV1@K@Z @ 0x180179E60 (-_from_integral@ScriptNodeType@@SA-AV1@K@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801F7750 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScriptFilterParser::ParseJson(_QWORD *a1, __int64 a2, __int64 a3)
{
  char v4; // di
  unsigned __int16 v5; // ax
  __int64 *v6; // rax
  __int64 v7; // rax
  std::_Ref_count_base *v8; // rcx
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  __int64 *v13; // rax
  const wchar_t *v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  _QWORD *v17; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v18; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned __int64 v20; // [rsp+78h] [rbp+28h] BYREF
  void *v21; // [rsp+88h] [rbp+38h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = 1;
  v15 = L"ty";
  v16 = 2LL;
  JsonBuilder::find<>(a2, (__int64)&v17, a3, (__int64)&v15);
  if ( !(_DWORD)v18 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      327LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v17 + 4LL * (unsigned int)v18, &v20)
    && (v5 = v20, v20 < 0x10000) )
  {
    v4 = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( v4 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      329LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  ScriptNodeType::_from_integral(&v20, v5);
  if ( (_DWORD)v20 )
  {
    switch ( (_DWORD)v20 )
    {
      case 0x15:
        v12 = std::make_shared<Microsoft::Diagnostics::FilterVar,>(&v17);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          v12);
        break;
      case 0x16:
        v11 = std::make_shared<Microsoft::Diagnostics::FilterConst,>(&v17);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          v11);
        break;
      case 0x17:
        v10 = std::make_shared<Microsoft::Diagnostics::FilterTransition,>(&v17);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          v10);
        break;
      default:
        if ( (unsigned int)v20 <= 0x17 )
          goto LABEL_18;
        if ( (unsigned int)v20 <= 0x1B )
        {
          v21 = operator new(0x130uLL);
          v7 = std::_Ref_count_obj<Microsoft::Diagnostics::FilterFunction>::_Ref_count_obj<Microsoft::Diagnostics::FilterFunction>(
                 (__int64)v21,
                 (int *)&v20);
          v15 = (const wchar_t *)(v7 + 16);
          v16 = v7;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            a1,
            (__int64 *)&v15);
          v8 = (std::_Ref_count_base *)v16;
          goto LABEL_24;
        }
        if ( (_DWORD)v20 == 28 )
        {
          v6 = std::make_shared<Microsoft::Diagnostics::FilterReturn,>(&v17);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            a1,
            v6);
        }
        else
        {
LABEL_18:
          v9 = std::make_shared<Microsoft::Diagnostics::FilterOperator,ScriptNodeType &>(&v17, (int *)&v20);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            a1,
            v9);
        }
        break;
    }
  }
  else
  {
    v13 = std::make_shared<Microsoft::Diagnostics::FilterAssign,>(&v17);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a1,
      v13);
  }
  v8 = v18;
LABEL_24:
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return a1;
}
