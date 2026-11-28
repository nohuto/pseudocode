/*
 * XREFs of sub_18050EFBC @ 0x18050EFBC
 * Callers:
 *     sub_18036AE18 @ 0x18036AE18 (sub_18036AE18.c)
 *     sub_18047FDA0 @ 0x18047FDA0 (sub_18047FDA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050EFBC(HGLOBAL hMem)
{
  unsigned int v2; // ebx
  unsigned int *v3; // rax

  v2 = 0;
  v3 = (unsigned int *)GlobalLock(hMem);
  if ( v3 )
  {
    v2 = *v3;
    GlobalUnlock(hMem);
  }
  return v2;
}
