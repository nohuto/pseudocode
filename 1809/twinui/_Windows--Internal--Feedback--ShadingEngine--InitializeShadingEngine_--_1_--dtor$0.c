/*
 * XREFs of _Windows::Internal::Feedback::ShadingEngine::InitializeShadingEngine_::_1_::dtor$0 @ 0x180226283
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Feedback::ShadingEngine::InitializeShadingEngine_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short,void (*)(unsigned short),&void Windows::Internal::Feedback::DeleteAtom(unsigned short),wistd::integral_constant<unsigned __int64,0>,unsigned short,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short,void (*)(unsigned short),&void Windows::Internal::Feedback::DeleteAtom(unsigned short),wistd::integral_constant<unsigned __int64,0>,unsigned short,0,std::nullptr_t>>>((_WORD *)(a2 + 96));
}
