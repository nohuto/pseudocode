/*
 * XREFs of ?IsPPIEdition@CMachine@@QEAAHXZ @ 0x140024AD4
 * Callers:
 *     ?AsyncLogoff@@YAKK@Z @ 0x1400299F0 (-AsyncLogoff@@YAKK@Z.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x140049370 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMachine::IsPPIEdition(DWORD *this)
{
  _DWORD *v1; // rdi
  unsigned int v2; // ebx

  v1 = this + 23;
  v2 = 0;
  if ( !this[23] )
    GetProductInfo(0xAu, 0, 0, 0, this + 23);
  LOBYTE(v2) = *v1 == 119;
  return v2;
}
