/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_IO@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolIo@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C2350
 * Callers:
 *     _Microsoft::Diagnostics::AgentTransport::AgentTransport_::_1_::dtor$5 @ 0x1800EBBF7 (_Microsoft--Diagnostics--AgentTransport--AgentTransport_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentTransport::AgentTransport_::_1_::dtor$5_0 @ 0x1800EBDA4 (_Microsoft--Diagnostics--AgentTransport--AgentTransport_--_1_--dtor$5_0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<0>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<0>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>>(
        PTP_IO *a1)
{
  _TP_IO *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    WaitForThreadpoolIoCallbacks(*a1, 1);
    CloseThreadpoolIo(v1);
  }
}
