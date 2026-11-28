/*
 * XREFs of EfspCopyEfsKeyBlob @ 0x1C028B548
 * Callers:
 *     SetEfsData @ 0x1C028C8F0 (SetEfsData.c)
 * Callees:
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     EfspCopyAesKeyBlob @ 0x1C028B268 (EfspCopyAesKeyBlob.c)
 */

__int64 __fastcall EfspCopyEfsKeyBlob(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // eax
  unsigned int v6; // ebp
  __int64 v7; // rbx

  v2 = a2[1];
  if ( (v2 == 26126 || v2 == 26128 || v2 == 536897040 || v2 == 1073767952) && a2[20] == 1 )
    return EfspCopyAesKeyBlob((char *)a1, a2);
  v6 = *(_DWORD *)a1;
  v7 = *(_QWORD *)(a1 + 72);
  memmove((void *)a1, a2, *a2);
  *(_QWORD *)(a1 + 72) = v7;
  if ( *a2 < v6 )
  {
    *(_DWORD *)a1 = v6;
    memset((void *)(a1 + *a2), 0, v6 - *a2);
  }
  return 0LL;
}
