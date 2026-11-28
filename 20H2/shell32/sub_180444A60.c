/*
 * XREFs of sub_180444A60 @ 0x180444A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180444A60(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  char *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    v3 = (char *)*((_QWORD *)lpMem + 1);
    *((_QWORD *)lpMem + 1) = 0LL;
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v3);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
