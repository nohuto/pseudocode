/*
 * XREFs of ?Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004DD90
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001C9B0 (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x18004D8E8 (-RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 * Callees:
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x18001CAA0 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004DE40 (-_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

struct CChangeRegistration *__fastcall CChangeRegistration::Create(
        HWND a1,
        unsigned int a2,
        int a3,
        int a4,
        unsigned int a5,
        int a6,
        int a7,
        const struct _ITEMIDLIST_ABSOLUTE *Src)
{
  CChangeRegistration *v12; // rax
  CChangeRegistration *v13; // rbx

  v12 = (CChangeRegistration *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    *(_QWORD *)v12 = 0LL;
    *((_DWORD *)v12 + 2) = a3;
    *((_DWORD *)v12 + 3) = a4;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 && !(unsigned int)CChangeRegistration::_Init(v13, a1, a2, a5, a6, a7, Src) )
  {
    CChangeRegistration::`scalar deleting destructor'(v13);
    return 0LL;
  }
  return v13;
}
