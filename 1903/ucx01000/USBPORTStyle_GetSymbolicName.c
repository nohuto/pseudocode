/*
 * XREFs of USBPORTStyle_GetSymbolicName @ 0x1C001ACE0
 * Callers:
 *     USBPORTStyle_UserGetRootHubName @ 0x1C001AF5C (USBPORTStyle_UserGetRootHubName.c)
 * Callees:
 *     WPP_RECORDER_SF_ddqd @ 0x1C001A42C (WPP_RECORDER_SF_ddqd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall USBPORTStyle_GetSymbolicName(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int16 v5; // di
  __int64 v6; // rsi
  KIRQL v7; // r12
  __int64 v8; // rax
  _WORD *v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 result; // rax
  int v15; // [rsp+28h] [rbp-59h]
  __int64 v16; // [rsp+58h] [rbp-29h] BYREF
  _WORD *v17; // [rsp+60h] [rbp-21h]
  __int64 v18; // [rsp+68h] [rbp-19h] BYREF
  _WORD *v19; // [rsp+70h] [rbp-11h]
  _QWORD v20[8]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v21; // [rsp+E8h] [rbp+67h] BYREF

  v2 = 0;
  v21 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v5 = 0;
  v6 = 0LL;
  memset(v20, 0, 0x38uLL);
  *a2 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  if ( *(_BYTE *)(a1 + 376) )
  {
    v8 = *(_QWORD *)(a1 + 384);
    if ( v8 )
    {
      v6 = *(_QWORD *)(a1 + 384);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v8,
        USBPORTStyle_GetSymbolicName,
        931LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\userioctls.c");
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v7);
  if ( v6 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 2472))(
      WdfDriverGlobals,
      v6,
      &v18);
    v9 = v19;
    v10 = (unsigned __int16)v18 >> 1;
    if ( v19 && v10 )
    {
      if ( *v19 == 92 )
      {
        v9 = v19 + 1;
        v11 = v10 - 1;
        if ( v11 )
        {
          do
          {
            if ( *v9 == 92 )
              break;
            if ( !*v9 )
              break;
            ++v9;
            --v11;
          }
          while ( v11 );
          if ( v11 && *v9 == 92 )
            ++v9;
        }
        v5 = (_WORD)v9 - (_WORD)v19;
      }
      v17 = v9;
      LOWORD(v16) = v18 - v5;
      WORD1(v16) = WORD1(v18) - v5;
      memset(v20, 0, 0x38uLL);
      v20[3] = 0x100000001LL;
      v20[4] = *(_QWORD *)(a1 + 8);
      LODWORD(v20[0]) = 56;
      if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD *, __int64 *))(WdfFunctions_01015 + 2464))(
             WdfDriverGlobals,
             &v16,
             v20,
             &v21) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_ddqd((__int64)WPP_GLOBAL_Control->DeviceExtension, (unsigned __int16)v16, v12, v13, v15);
        v2 = -1073741670;
      }
    }
    else
    {
      v2 = -1073741823;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v6,
      USBPORTStyle_GetSymbolicName,
      1012LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\userioctls.c");
  }
  result = v2;
  *a2 = v21;
  return result;
}
