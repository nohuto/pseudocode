/*
 * XREFs of ?IsPPIEdition@CMachine@@QEAAHXZ @ 0x140006DDC
 * Callers:
 *     ?AsyncLogoff@@YAKK@Z @ 0x140006C58 (-AsyncLogoff@@YAKK@Z.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x140075C68 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMachine::IsPPIEdition(CMachine *this)
{
  int *v1; // rdi
  unsigned int v2; // ebx
  int v3; // eax

  v1 = (int *)((char *)this + 96);
  v2 = 0;
  v3 = *((_DWORD *)this + 24);
  if ( !v3 )
  {
    GetProductInfo(0xAu, 0, 0, 0, (PDWORD)this + 24);
    v3 = *v1;
  }
  LOBYTE(v2) = v3 == 119;
  return v2;
}
