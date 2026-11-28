/*
 * XREFs of ?GetHostId@HostedApplication@@UEAAJPEA_K@Z @ 0x180135F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HostedApplication::GetHostId(HostedApplication *this, unsigned __int64 *hostId)
{
  return ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, unsigned __int64 *))this->m_view.ptr_->get_HostId)(
           this->m_view.ptr_,
           hostId);
}
