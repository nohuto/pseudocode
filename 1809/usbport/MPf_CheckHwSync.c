/*
 * XREFs of MPf_CheckHwSync @ 0x1C0018CF0
 * Callers:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C00013A0 (USBPORT_ProcessNeoStateChangeList.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_CheckHwSync(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // esi
  KSPIN_LOCK *v6; // rdi
  KIRQL v7; // bl

  v2 = *(_QWORD *)(a1 + 1096);
  v3 = 0;
  if ( *(_DWORD *)(v2 + 32) >= 0x12Cu && *(_QWORD *)(v2 + 736) )
  {
    if ( (*(_DWORD *)(a1 + 1676) & 0x40) != 0 )
    {
      return 1;
    }
    else
    {
      v6 = (KSPIN_LOCK *)(a1 + 4696);
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
      v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 1096) + 736LL))(
             *(_QWORD *)(a1 + 1088),
             a2 + 712);
      KeReleaseSpinLock(v6, v7);
    }
  }
  return v3;
}
