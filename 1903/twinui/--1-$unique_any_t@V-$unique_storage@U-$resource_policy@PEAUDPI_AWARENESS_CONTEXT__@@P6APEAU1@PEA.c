/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDPI_AWARENESS_CONTEXT__@@P6APEAU1@PEAU1@@Z$1?SetThreadDpiAwarenessContext@@YAPEAU1@0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180235D10
 * Callers:
 *     _StringFeedbackEngineInternal::_InitializeCapture_::_1_::dtor$2 @ 0x18023737E (_StringFeedbackEngineInternal--_InitializeCapture_--_1_--dtor$2.c)
 *     _StringFeedbackEngineInternal::_ProcessClickEvent_::_1_::dtor$0 @ 0x180237C8D (_StringFeedbackEngineInternal--_ProcessClickEvent_--_1_--dtor$0.c)
 *     _StringFeedbackEngineInternal::_ProcessHoverEvent_::_1_::dtor$0 @ 0x180237DEC (_StringFeedbackEngineInternal--_ProcessHoverEvent_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DPI_AWARENESS_CONTEXT__ *,DPI_AWARENESS_CONTEXT__ * (*)(DPI_AWARENESS_CONTEXT__ *),&DPI_AWARENESS_CONTEXT__ * SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT__ *),wistd::integral_constant<unsigned __int64,0>,DPI_AWARENESS_CONTEXT__ *,DPI_AWARENESS_CONTEXT__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DPI_AWARENESS_CONTEXT__ *,DPI_AWARENESS_CONTEXT__ * (*)(DPI_AWARENESS_CONTEXT__ *),&DPI_AWARENESS_CONTEXT__ * SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT__ *),wistd::integral_constant<unsigned __int64,0>,DPI_AWARENESS_CONTEXT__ *,DPI_AWARENESS_CONTEXT__ *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DPI_AWARENESS_CONTEXT__ *,DPI_AWARENESS_CONTEXT__ * (__cdecl*)(DPI_AWARENESS_CONTEXT__ *),&SetThreadDpiAwarenessContext,wistd::integral_constant<unsigned __int64,0>,DPI_AWARENESS_CONTEXT__ *,DPI_AWARENESS_CONTEXT__ *,0,std::nullptr_t> > > *this)
{
  DPI_AWARENESS_CONTEXT__ *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    SetThreadDpiAwarenessContext(m_ptr);
}
