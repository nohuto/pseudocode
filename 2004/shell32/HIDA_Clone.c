/*
 * XREFs of HIDA_Clone @ 0x18050E4BC
 * Callers:
 *     DataObj_CopyHIDA @ 0x18050E074 (DataObj_CopyHIDA.c)
 * Callees:
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 */

HGLOBAL __fastcall HIDA_Clone(HGLOBAL hMem)
{
  SIZE_T v2; // rsi
  HGLOBAL v3; // rbx
  const void *v4; // rax

  v2 = GlobalSize(hMem);
  v3 = GlobalAlloc(0, v2);
  if ( v3 )
  {
    v4 = GlobalLock(hMem);
    memcpy_0(v3, v4, v2);
    GlobalUnlock(hMem);
  }
  return v3;
}
