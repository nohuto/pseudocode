/*
 * XREFs of ?CreateInstance@GlobalRudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180063590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall GlobalRudeWindowManagerClassFactory::CreateInstance(
        GlobalRudeWindowManagerClassFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  *a4 = 0LL;
  if ( a2 )
    return -2147221232;
  else
    return GlobalRudeWindowManager_CreateInstance(this, a3, a4);
}
