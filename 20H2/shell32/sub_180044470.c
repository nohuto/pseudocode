/*
 * XREFs of sub_180044470 @ 0x180044470
 * Callers:
 *     sub_180044360 @ 0x180044360 (sub_180044360.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180044470(char *lpMem)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_18058B440;
    v3 = *((_QWORD *)lpMem + 2);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 96LL))(v3, *((_QWORD *)lpMem + 3));
    CoTaskMemFree(*((LPVOID *)lpMem + 3));
    sub_1800444F8(lpMem + 16);
    sub_180111ECC(lpMem);
  }
  return v2;
}
