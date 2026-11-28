/*
 * XREFs of sub_18048AD90 @ 0x18048AD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048BD14 @ 0x18048BD14 (sub_18048BD14.c)
 */

__int64 __fastcall sub_18048AD90(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        volatile __int64 *a6,
        _DWORD *a7)
{
  int v11; // edi

  *a6 = 0LL;
  v11 = sub_18048BD14(a1 - 24);
  if ( v11 < 0
    || (v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, volatile __int64 *, _DWORD *))(**(_QWORD **)(a1 + 112) + 24LL))(
                *(_QWORD *)(a1 + 112),
                a2,
                a3,
                a4,
                a5,
                a6,
                a7),
        v11 < 0) )
  {
    sub_1800B6BDC(a6, 0LL);
    if ( a7 )
      *a7 = 0;
  }
  return (unsigned int)v11;
}
