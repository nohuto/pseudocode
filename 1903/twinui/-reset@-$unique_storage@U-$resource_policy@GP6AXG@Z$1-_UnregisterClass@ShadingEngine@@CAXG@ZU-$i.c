/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@GP6AXG@Z$1?_UnregisterClass@ShadingEngine@@CAXG@ZU?$integral_constant@_K$0A@@wistd@@GG$0A@$$T@details@wil@@@details@wil@@QEAAXG@Z @ 0x18023AEF0
 * Callers:
 *     ??0ShadingEngine@@QEAA@XZ @ 0x180239D90 (--0ShadingEngine@@QEAA@XZ.c)
 * Callees:
 *     ?_UnregisterClass@ShadingEngine@@CAXG@Z @ 0x18023AEBC (-_UnregisterClass@ShadingEngine@@CAXG@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned short,void (*)(unsigned short),&private: static void ShadingEngine::_UnregisterClass(unsigned short),wistd::integral_constant<unsigned __int64,0>,unsigned short,unsigned short,0,std::nullptr_t>>::reset(
        wil::details::unique_storage<wil::details::resource_policy<unsigned short,void (__cdecl*)(unsigned short),&ShadingEngine::_UnregisterClass,wistd::integral_constant<unsigned __int64,0>,unsigned short,unsigned short,0,std::nullptr_t> > *this,
        unsigned __int16 ptr)
{
  unsigned __int16 m_ptr; // si
  DWORD LastError; // ebx

  m_ptr = this->m_ptr;
  if ( this->m_ptr )
  {
    LastError = GetLastError();
    ShadingEngine::_UnregisterClass(m_ptr);
    SetLastError(LastError);
  }
  this->m_ptr = ptr;
}
