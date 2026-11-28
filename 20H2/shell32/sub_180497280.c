/*
 * XREFs of sub_180497280 @ 0x180497280
 * Callers:
 *     <none>
 * Callees:
 *     sub_180497404 @ 0x180497404 (sub_180497404.c)
 */

__int64 __fastcall sub_180497280(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // ecx

  v2 = 0;
  v3 = *(_DWORD *)(a1 + 596);
  if ( !v3 )
  {
    sub_180497404(a1);
    v3 = *(_DWORD *)(a1 + 596);
  }
  LOBYTE(v2) = (unsigned int)(v3 - 1) <= 0x18F;
  return v2;
}
