/*
 * XREFs of ?CreateInstance@RudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003A8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall RudeWindowManagerClassFactory::CreateInstance(
        RudeWindowManagerClassFactory *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppv)
{
  *ppv = 0LL;
  if ( pUnkOuter )
    return -2147221232;
  else
    return RudeWindowManager_CreateInstance((IRudeWindowWin32Functions *)this, riid, ppv);
}
