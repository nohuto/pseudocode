/*
 * XREFs of ?SetModified@CRatingsControl@@UEAAJH@Z @ 0x1800CFFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::SetModified(CRatingsControl *this, int a2)
{
  *((_DWORD *)this + 53) = a2;
  return 0LL;
}
