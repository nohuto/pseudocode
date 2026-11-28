/*
 * XREFs of sub_1800AFBCC @ 0x1800AFBCC
 * Callers:
 *     sub_1800AFD60 @ 0x1800AFD60 (sub_1800AFD60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall **__fastcall sub_1800AFBCC(__int64 a1))()
{
  __int64 v2; // rdi
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = &off_18059A728;
  v2 = a1 + 8;
  *(_QWORD *)(a1 + 8) = off_18059A688;
  result = off_18059A660;
  *(_QWORD *)(a1 + 16) = off_18059A660;
  *(_DWORD *)(a1 + 24) = 1000;
  if ( *(_QWORD *)(a1 + 32) )
  {
    SHWeakReleaseInterface(a1 + 8, a1 + 40);
    SHWeakReleaseInterface(v2, a1 + 48);
    SHWeakReleaseInterface(v2, a1 + 56);
    result = (__int64 (__fastcall **)())(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 16LL))(*(_QWORD *)(a1 + 32));
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}
