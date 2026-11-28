/*
 * XREFs of sub_1801DF870 @ 0x1801DF870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 */

__int64 __fastcall sub_1801DF870(char *lpMem)
{
  unsigned __int32 v2; // edi
  __int64 *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 6);
  if ( !v2 && lpMem )
  {
    v3 = (__int64 *)(lpMem + 16);
    if ( *v3 )
      sub_1801BC22C(v3);
    if ( *((_QWORD *)lpMem + 1) )
      sub_1801BC22C((__int64 *)lpMem + 1);
    sub_180111ECC(lpMem);
  }
  return v2;
}
