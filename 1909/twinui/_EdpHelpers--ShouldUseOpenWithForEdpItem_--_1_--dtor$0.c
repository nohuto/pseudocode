/*
 * XREFs of _EdpHelpers::ShouldUseOpenWithForEdpItem_::_1_::dtor$0 @ 0x18015FDD3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EdpHelpers::ShouldUseOpenWithForEdpItem_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>>((_QWORD *)(a2 + 112));
}
