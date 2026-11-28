/*
 * XREFs of ?NotifyFailure@ThreadFailureCache@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180146DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18001B2D8 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 */

bool __fastcall wil::ThreadFailureCache::NotifyFailure(
        wil::ThreadFailureCache *this,
        const struct wil::FailureInfo *a2)
{
  if ( *((_DWORD *)a2 + 1) != *((_DWORD *)this + 3) )
    wil::StoredFailureInfo::SetFailureInfo((wil::ThreadFailureCache *)((char *)this + 8), a2);
  return 0;
}
