/*
 * XREFs of sub_1803A3200 @ 0x1803A3200
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800B0808 @ 0x1800B0808 (sub_1800B0808.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A3200(__int64 a1)
{
  int v2; // eax
  int v3; // ecx

  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 56LL))(*(_QWORD *)(a1 + 32));
  v3 = 0;
  if ( v2 >= 0 )
  {
    LOBYTE(v3) = v2 != 0;
    sub_1800B0808(v3);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(
    *(_QWORD *)(a1 + 16),
    *(unsigned int *)(a1 + 24));
  return 0LL;
}
