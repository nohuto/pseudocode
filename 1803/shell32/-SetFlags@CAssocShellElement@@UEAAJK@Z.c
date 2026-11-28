/*
 * XREFs of ?SetFlags@CAssocShellElement@@UEAAJK@Z @ 0x18005C6C0
 * Callers:
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x180086494 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocShellElement::SetFlags(CAssocShellElement *this, int a2)
{
  *((_DWORD *)this + 38) = a2;
  return 0LL;
}
