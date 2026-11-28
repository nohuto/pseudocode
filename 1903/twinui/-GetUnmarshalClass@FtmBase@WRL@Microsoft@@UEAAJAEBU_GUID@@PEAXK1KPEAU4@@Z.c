/*
 * XREFs of ?GetUnmarshalClass@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAU4@@Z @ 0x18001AB90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::FtmBase::GetUnmarshalClass(
        Microsoft::WRL::FtmBase *this,
        const _GUID *riid,
        void *pv,
        __int64 dwDestContext,
        void *pvDestContext,
        unsigned int mshlflags,
        _GUID *pCid)
{
  IMarshal *ptr; // rcx

  ptr = this->marshaller_.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(IMarshal *, const _GUID *, void *, __int64, void *, unsigned int, _GUID *))ptr->GetUnmarshalClass)(
             ptr,
             riid,
             pv,
             dwDestContext,
             pvDestContext,
             mshlflags,
             pCid);
  else
    return 2147942414LL;
}
