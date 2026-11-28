/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@GP6AXG@Z$1?_UnregisterClass@ShadingEngine@@CAXG@ZU?$integral_constant@_K$0A@@wistd@@GG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18023A144
 * Callers:
 *     _ShadingEngine::ShadingEngine_::_1_::dtor$1 @ 0x18023A097 (_ShadingEngine--ShadingEngine_--_1_--dtor$1.c)
 * Callees:
 *     ?_UnregisterClass@ShadingEngine@@CAXG@Z @ 0x18023AEBC (-_UnregisterClass@ShadingEngine@@CAXG@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short,void (*)(unsigned short),&private: static void ShadingEngine::_UnregisterClass(unsigned short),wistd::integral_constant<unsigned __int64,0>,unsigned short,unsigned short,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short,void (*)(unsigned short),&private: static void ShadingEngine::_UnregisterClass(unsigned short),wistd::integral_constant<unsigned __int64,0>,unsigned short,unsigned short,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short,void (__cdecl*)(unsigned short),&ShadingEngine::_UnregisterClass,wistd::integral_constant<unsigned __int64,0>,unsigned short,unsigned short,0,std::nullptr_t> > > *this)
{
  unsigned __int16 m_ptr; // cx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    ShadingEngine::_UnregisterClass(m_ptr);
}
