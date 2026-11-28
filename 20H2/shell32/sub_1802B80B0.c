/*
 * XREFs of sub_1802B80B0 @ 0x1802B80B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1802B80B0(_QWORD *lpMem, char a2)
{
  void *v4; // rcx
  __int64 v5; // rcx

  v4 = (void *)lpMem[3];
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = lpMem[2];
  if ( v5 )
  {
    lpMem[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
