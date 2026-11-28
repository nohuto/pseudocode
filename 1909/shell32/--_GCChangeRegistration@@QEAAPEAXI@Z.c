/*
 * XREFs of ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x180010F70
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180010E80 (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x180094768 (-RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 *     ?Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180094BC8 (-Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x1800C37F0 (-s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CChangeRegistration *__fastcall CChangeRegistration::`scalar deleting destructor'(CChangeRegistration *this)
{
  void *v2; // rcx

  v2 = *(void **)this;
  if ( v2 )
    SHFreeShared(v2, *((_DWORD *)this + 2));
  operator delete(this, 0x10uLL);
  return this;
}
