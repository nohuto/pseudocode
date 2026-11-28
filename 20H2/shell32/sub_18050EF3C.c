/*
 * XREFs of sub_18050EF3C @ 0x18050EF3C
 * Callers:
 *     sub_18050EAF4 @ 0x18050EAF4 (sub_18050EAF4.c)
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

HGLOBAL __fastcall sub_18050EF3C(HGLOBAL hMem)
{
  SIZE_T v2; // rsi
  HGLOBAL v3; // rbx
  const void *v4; // rax

  v2 = GlobalSize(hMem);
  v3 = GlobalAlloc(0, v2);
  if ( v3 )
  {
    v4 = GlobalLock(hMem);
    memcpy(v3, v4, v2);
    GlobalUnlock(hMem);
  }
  return v3;
}
