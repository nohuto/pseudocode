/*
 * XREFs of ?SetPIDLType@CPrintersBindInfo@@UEAAJK@Z @ 0x1800AAAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPrintersBindInfo::SetPIDLType(CPrintersBindInfo *this, int a2)
{
  *((_DWORD *)this + 3) = a2;
  return 0LL;
}
