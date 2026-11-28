/*
 * XREFs of HidpFdoNotifyInputSuppression @ 0x1C001AC00
 * Callers:
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C001A500 (HidpInputSuppressWnfCallbackRoutine.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0004560 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000A94C (WPP_RECORDER_SF_qdd.c)
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     TraceLoggingInputSuppressionEntry @ 0x1C001B194 (TraceLoggingInputSuppressionEntry.c)
 */

void __fastcall HidpFdoNotifyInputSuppression(__int64 a1, int a2)
{
  unsigned int v2; // edi
  NTSTATUS v5; // eax
  int v6; // edx
  KIRQL v7; // al
  KIRQL NewIrql[4]; // [rsp+40h] [rbp-38h] BYREF
  ULONG v9; // [rsp+44h] [rbp-34h] BYREF
  ULONG v10; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-28h] BYREF
  char v12; // [rsp+60h] [rbp-18h]

  v2 = 0;
  if ( a2 )
  {
    *(_BYTE *)(a1 + 1736) = 0;
    v9 = 20;
    _InterlockedExchange64((volatile __int64 *)(a1 + 1728), MEMORY[0xFFFFF78000000014]);
    v5 = ZwQueryWnfStateData(&WNF_PO_SCENARIO_CHANGE, 0LL, 0LL, &v10, v11, &v9);
    if ( v5 >= 0 && v9 == 20 )
    {
      if ( v11[0] == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1 && v11[1] == *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4 )
        *(_BYTE *)(a1 + 1736) = v12;
    }
    else
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(a1 + 600),
        v6,
        9,
        49,
        (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
        *(_QWORD *)a1,
        v5,
        v9);
    }
    v2 = *(_DWORD *)(a1 + 1720);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1704));
  *(_DWORD *)(a1 + 1688) = a2;
  NewIrql[0] = v7;
  HidFdoRunTimePolicyEngine(a1, NewIrql);
  if ( a2 )
    TraceLoggingInputSuppressionEntry(a1, v2);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1704), NewIrql[0]);
}
