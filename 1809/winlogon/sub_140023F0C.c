/*
 * XREFs of sub_140023F0C @ 0x140023F0C
 * Callers:
 *     sub_140023DA8 @ 0x140023DA8 (sub_140023DA8.c)
 *     sub_140064F70 @ 0x140064F70 (sub_140064F70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140023F0C(__int64 a1)
{
  int *v1; // rdi
  unsigned int v2; // ebx
  int v3; // eax

  v1 = (int *)(a1 + 96);
  v2 = 0;
  v3 = *(_DWORD *)(a1 + 96);
  if ( !v3 )
  {
    GetProductInfo(0xAu, 0, 0, 0, (PDWORD)(a1 + 96));
    v3 = *v1;
  }
  LOBYTE(v2) = v3 == 119;
  return v2;
}
