/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18023A1F8
 * Callers:
 *     _ShadingEngine::ShadingEngine_::_1_::dtor$2 @ 0x18023A0A7 (_ShadingEngine--ShadingEngine_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (__cdecl*)(HWINEVENTHOOK__ *),&UnhookWinEvent,wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t> > > *this)
{
  HWINEVENTHOOK__ *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    UnhookWinEvent(m_ptr);
}
