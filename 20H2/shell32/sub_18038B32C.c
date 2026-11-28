/*
 * XREFs of sub_18038B32C @ 0x18038B32C
 * Callers:
 *     sub_18038B034 @ 0x18038B034 (sub_18038B034.c)
 *     sub_18038C160 @ 0x18038C160 (sub_18038C160.c)
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

HGLOBAL __fastcall sub_18038B32C(HGLOBAL hMem)
{
  unsigned int v2; // r14d
  UINT v3; // eax
  HGLOBAL v4; // rdi
  HGLOBAL v5; // rbx
  const void *v6; // rbp
  void *v7; // rax

  v2 = GlobalSize(hMem);
  v3 = GlobalFlags(hMem);
  v4 = 0LL;
  v5 = GlobalAlloc(v3, v2);
  if ( v5 )
  {
    v6 = GlobalLock(hMem);
    if ( !v6 )
      goto LABEL_6;
    v7 = GlobalLock(v5);
    if ( v7 )
    {
      memcpy(v7, v6, v2);
      GlobalUnlock(v5);
      v4 = v5;
    }
    GlobalUnlock(hMem);
    if ( !v4 )
LABEL_6:
      GlobalFree(v5);
  }
  return v4;
}
