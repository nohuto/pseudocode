/*
 * XREFs of ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x18005C6D0
 * Callers:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18005C220 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800D7C84 (-PostAppResetToast@@YAJPEBG00@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall CAssocShellElement::SetString(CAssocShellElement *this, char *a2)
{
  return CAssocShellElement::SetKeyInternal((CAssocShellElement *)((char *)this - 32), a2);
}
