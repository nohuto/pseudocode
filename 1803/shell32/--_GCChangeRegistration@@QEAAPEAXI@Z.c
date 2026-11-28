/*
 * XREFs of ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x180020818
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002073C (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x1800294F0 (-s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z.c)
 *     ?Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800299E0 (-Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x180029E54 (-RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CChangeRegistration *__fastcall CChangeRegistration::`scalar deleting destructor'(CChangeRegistration *this)
{
  void *v2; // rcx

  v2 = *(void **)this;
  if ( v2 )
    SHFreeShared(v2, *((_DWORD *)this + 2));
  CZeroInitNew::operator delete(this);
  return this;
}
