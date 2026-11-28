/*
 * XREFs of ?QueryActivatedApplication@CachedFileUpdateActivator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803573F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CachedFileUpdateActivator::QueryActivatedApplication(
        CachedFileUpdateActivator *this,
        const _GUID *riid,
        void **view)
{
  return (*((__int64 (__fastcall **)(CImpWndProc_vtbl *, const _GUID *, void **))this->AddRef + 17))(
           this->CImpWndProc::__vftable,
           riid,
           view);
}
