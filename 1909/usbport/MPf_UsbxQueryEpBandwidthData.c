/*
 * XREFs of MPf_UsbxQueryEpBandwidthData @ 0x1C0032824
 * Callers:
 *     MPx_QueryEpBandwidthData @ 0x1C0032888 (MPx_QueryEpBandwidthData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_UsbxQueryEpBandwidthData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(_QWORD, __int64, _QWORD, _QWORD, __int64); // r10

  result = 0LL;
  v4 = 0LL;
  if ( a2 )
    v4 = *(_QWORD *)(a2 + 88);
  v5 = a1[137];
  if ( *(_DWORD *)(v5 + 32) >= 0x12Cu )
  {
    v6 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(v5 + 824);
    if ( v6 )
      return v6(a1[136], a3 + 712, a1[658], *(_QWORD *)(a3 + 496), v4);
  }
  return result;
}
