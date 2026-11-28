/*
 * XREFs of sub_1803CB9BC @ 0x1803CB9BC
 * Callers:
 *     sub_1803C8A60 @ 0x1803C8A60 (sub_1803C8A60.c)
 *     sub_1803CA4A0 @ 0x1803CA4A0 (sub_1803CA4A0.c)
 *     sub_1803CA500 @ 0x1803CA500 (sub_1803CA500.c)
 *     sub_1803CA610 @ 0x1803CA610 (sub_1803CA610.c)
 *     sub_1803CA770 @ 0x1803CA770 (sub_1803CA770.c)
 *     sub_1803CA840 @ 0x1803CA840 (sub_1803CA840.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBA50 @ 0x1803CBA50 (sub_1803CBA50.c)
 */

__int64 __fastcall sub_1803CB9BC(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *(_DWORD *)(a1 + 208) = 0;
  sub_1800B6BDC((volatile __int64 *)(a1 + 136), 0LL);
  sub_1800B6BDC((volatile __int64 *)(a1 + 144), 0LL);
  sub_1800B6BDC((volatile __int64 *)(a1 + 152), 0LL);
  sub_1800A6FD0((volatile __int64 *)(a1 + 200), 0LL);
  sub_1803CBA50(a1);
  result = sub_1800DE7B0((__int64 *)(a1 + 176));
  v3 = *(_QWORD *)(a1 + 184);
  *(_QWORD *)(a1 + 184) = 0LL;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return result;
}
