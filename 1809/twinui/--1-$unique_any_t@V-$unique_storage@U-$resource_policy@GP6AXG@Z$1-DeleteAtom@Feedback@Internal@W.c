/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@GP6AXG@Z$1?DeleteAtom@Feedback@Internal@Windows@@YAXG@ZU?$integral_constant@_K$0A@@wistd@@G$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802256CC
 * Callers:
 *     _Windows::Internal::Feedback::ShadingEngine::InitializeShadingEngine_::_1_::dtor$0 @ 0x180226283 (_Windows--Internal--Feedback--ShadingEngine--InitializeShadingEngine_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short,void (*)(unsigned short),&void Windows::Internal::Feedback::DeleteAtom(unsigned short),wistd::integral_constant<unsigned __int64,0>,unsigned short,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short,void (*)(unsigned short),&void Windows::Internal::Feedback::DeleteAtom(unsigned short),wistd::integral_constant<unsigned __int64,0>,unsigned short,0,std::nullptr_t>>>(
        _WORD *a1)
{
  HMODULE ModuleHandleW; // rax

  if ( *a1 )
  {
    ModuleHandleW = GetModuleHandleW(0LL);
    UnregisterClassW(L"CaptureShadingWindow", ModuleHandleW);
  }
}
