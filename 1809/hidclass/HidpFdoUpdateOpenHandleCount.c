/*
 * XREFs of HidpFdoUpdateOpenHandleCount @ 0x1C001B0BC
 * Callers:
 *     HidpRemoveDevice @ 0x1C0033520 (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qsL @ 0x1C0004330 (WPP_RECORDER_SF_qsL.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0004560 (HidFdoRunTimePolicyEngine.c)
 */

__int64 __fastcall HidpFdoUpdateOpenHandleCount(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  int v6; // r8d
  int v7; // r9d
  int v8; // ebx
  unsigned int v9; // ebx
  bool v10; // cl
  KIRQL v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1704);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1704));
  v8 = *(_DWORD *)(a1 + 176);
  v12 = v5;
  if ( a2 )
  {
    v9 = v8 + 1;
    *(_DWORD *)(a1 + 176) = v9;
    v10 = v9 == 2;
  }
  else
  {
    v9 = v8 - 1;
    v10 = 1;
    *(_DWORD *)(a1 + 176) = v9;
    if ( v9 != 1 )
      goto LABEL_6;
  }
  if ( v10 )
  {
    WPP_RECORDER_SF_qsL(*(_QWORD *)(a1 + 600), *(_QWORD *)a1, v6, v7);
    HidFdoRunTimePolicyEngine(a1, &v12);
    v5 = v12;
  }
LABEL_6:
  KeReleaseSpinLock(v2, v5);
  return v9;
}
