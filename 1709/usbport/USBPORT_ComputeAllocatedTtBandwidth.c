/*
 * XREFs of USBPORT_ComputeAllocatedTtBandwidth @ 0x1C00302C8
 * Callers:
 *     USBPORT_ComputeAllocatedBandwidth @ 0x1C0030140 (USBPORT_ComputeAllocatedBandwidth.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_ComputeAllocatedTtBandwidth(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // esi
  __int64 v6; // rbp
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // eax

  v2 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = 0;
  v6 = 0LL;
  do
  {
    v7 = *(_DWORD *)(v2 + 1320);
    if ( (v7 & 0x10) != 0 )
    {
      if ( (v7 & 0x400) != 0 )
      {
        v8 = *(_QWORD *)(v2 + 1096);
        v9 = 0;
        if ( *(_DWORD *)(v8 + 32) >= 0x12Cu && *(_QWORD *)(v8 + 816) )
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v8 + 816))(
                 *(_QWORD *)(v2 + 1088),
                 *(_QWORD *)(v2 + 5264),
                 *(_QWORD *)(a2 + 88),
                 v5);
      }
      else
      {
        v9 = (unsigned __int16)*(_DWORD *)(*(_QWORD *)(a2 + 88) + v6 + 2056);
      }
      if ( v9 > v4 )
        v4 = v9;
    }
    ++v5;
    v6 += 32LL;
  }
  while ( v5 < 0x20 );
  return v4;
}
