/*
 * XREFs of ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x18005C6B0
 * Callers:
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x180086494 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall CAssocShellElement::SetKey(CAssocShellElement *this, char *a2)
{
  return CAssocShellElement::SetKeyInternal((CAssocShellElement *)((char *)this - 40), a2);
}
