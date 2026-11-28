/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@IAE@XZ @ 0x69CFBA4D
 * Callers:
 *     ??0CCacheEntry@SyncStatus@Shell@Windows@@QAE@XZ @ 0x698E38BB (--0CCacheEntry@SyncStatus@Shell@Windows@@QAE@XZ.c)
 * Callees:
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

IDispatch *__thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>(
        IDispatch *this)
{
  IDispatch *result; // eax

  IDispatch::IDispatch(this);
  this->__vftable = (IDispatch_vtbl *)&ISyncStatusCacheEntry::`vftable';
  result = this;
  this[2].__vftable = (IDispatch_vtbl *)1;
  return result;
}
