/*
 * XREFs of EfspCopyEfsKeyBlob @ 0x1C022A408
 * Callers:
 *     SetEfsData @ 0x1C022B390 (SetEfsData.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     EfspCopyAesKeyBlob @ 0x1C022A2F4 (EfspCopyAesKeyBlob.c)
 */

__int64 __fastcall EfspCopyEfsKeyBlob(char *a1, BCRYPT_KEY_HANDLE *a2)
{
  unsigned int v2; // eax
  unsigned int v6; // ebp
  __int64 v7; // rbx

  v2 = *((_DWORD *)a2 + 1);
  if ( (v2 == 26126 || v2 == 26128 || v2 == 536897040 || v2 == 1073767952) && *((_DWORD *)a2 + 14) == 1 )
    return EfspCopyAesKeyBlob(a1, a2);
  v6 = *(_DWORD *)a1;
  v7 = *((_QWORD *)a1 + 6);
  memmove(a1, a2, *(unsigned int *)a2);
  *((_QWORD *)a1 + 6) = v7;
  if ( *(_DWORD *)a2 < v6 )
  {
    *(_DWORD *)a1 = v6;
    memset(&a1[*(unsigned int *)a2], 0, v6 - *(_DWORD *)a2);
  }
  return 0LL;
}
