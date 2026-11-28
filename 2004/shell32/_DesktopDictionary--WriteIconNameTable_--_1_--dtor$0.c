/*
 * XREFs of _DesktopDictionary::WriteIconNameTable_::_1_::dtor$0 @ 0x180139F76
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopDictionary::WriteIconNameTable_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(a2 + 48);
}
