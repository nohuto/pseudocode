/*
 * XREFs of ?UnmarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1801633F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::FtmBase::UnmarshalInterface(
        Microsoft::WRL::FtmBase *this,
        IStream *pStm,
        const _GUID *riid,
        void **ppv)
{
  IMarshal *ptr; // rcx

  ptr = this->marshaller_.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(IMarshal *, IStream *, const _GUID *, void **))ptr->UnmarshalInterface)(
             ptr,
             pStm,
             riid,
             ppv);
  else
    return 2147942414LL;
}
