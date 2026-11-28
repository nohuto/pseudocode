/*
 * XREFs of HidpFdoSetIoStateToPass @ 0x1C001387C
 * Callers:
 *     HIDSM_SettingIoStateToPass @ 0x1C0017CC0 (HIDSM_SettingIoStateToPass.c)
 *     HIDSM_SettingIoStateToPassOnStart @ 0x1C0017CE0 (HIDSM_SettingIoStateToPassOnStart.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002860 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 *     DequeuePowerDelayedIrp @ 0x1C001261C (DequeuePowerDelayedIrp.c)
 */

_QWORD *__fastcall HidpFdoSetIoStateToPass(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  KIRQL v3; // al
  _QWORD *result; // rax
  char v5; // bl

  v1 = (KSPIN_LOCK *)(a1 + 312);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  *(_DWORD *)(a1 + 1648) = 1;
  KeReleaseSpinLock(v1, v3);
  while ( 1 )
  {
    result = DequeuePowerDelayedIrp(a1);
    v5 = (char)result;
    if ( !result )
      break;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(result[15] + 80LL) + 8LL)
                                             + 8LL * *(unsigned __int8 *)result[23]
                                             + 112))(
      *(_QWORD *)(result[15] + 80LL),
      result);
    HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8, v5);
  }
  return result;
}
