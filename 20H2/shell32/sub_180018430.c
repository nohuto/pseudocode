/*
 * XREFs of sub_180018430 @ 0x180018430
 * Callers:
 *     sub_1800180F0 @ 0x1800180F0 (sub_1800180F0.c)
 *     SHELL32_758 @ 0x180018340 (SHELL32_758.c)
 *     sub_180131730 @ 0x180131730 (sub_180131730.c)
 * Callees:
 *     sub_1800184E0 @ 0x1800184E0 (sub_1800184E0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180018430(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  __int64 v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 41);
  if ( !v2 )
  {
    if ( *((_QWORD *)lpMem + 21) && dwTlsIndex != -1 )
      TlsSetValue(dwTlsIndex, 0LL);
    v4 = *((_QWORD *)lpMem + 21);
    *((_QWORD *)lpMem + 21) = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    *(_QWORD *)lpMem = off_180595E68;
    *((_QWORD *)lpMem + 1) = off_180595E40;
    sub_1800184E0(lpMem + 22);
    sub_1800184E0(lpMem + 4);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
