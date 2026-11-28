/*
 * XREFs of ?GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z @ 0x18001E014
 * Callers:
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x18001DCDC (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804512B0 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804517F4 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUACount::GetCount(__int64 a1, int a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
      return *(unsigned int *)(a1 + 8);
  }
  else
  {
    return *(unsigned int *)(a1 + 4);
  }
  return v2;
}
