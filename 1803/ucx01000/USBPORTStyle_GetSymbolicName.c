/*
 * XREFs of USBPORTStyle_GetSymbolicName @ 0x1C0018400
 * Callers:
 *     USBPORTStyle_UserGetRootHubName @ 0x1C001863C (USBPORTStyle_UserGetRootHubName.c)
 * Callees:
 *     WPP_RECORDER_SF_ddqd @ 0x1C0017B98 (WPP_RECORDER_SF_ddqd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D640 (memset.c)
 */

__int64 __fastcall USBPORTStyle_GetSymbolicName(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  KSPIN_LOCK *v3; // r15
  __int16 v6; // di
  __int64 v7; // rsi
  KIRQL v8; // r12
  __int64 v9; // rax
  _WORD *v10; // rcx
  int v11; // eax
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 result; // rax
  int v16; // [rsp+28h] [rbp-59h]
  _WORD v17[4]; // [rsp+58h] [rbp-29h] BYREF
  _WORD *v18; // [rsp+60h] [rbp-21h]
  _WORD v19[4]; // [rsp+68h] [rbp-19h] BYREF
  _WORD *v20; // [rsp+70h] [rbp-11h]
  _QWORD v21[8]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+67h] BYREF

  v2 = 0;
  v3 = (KSPIN_LOCK *)(a1 + 344);
  v22 = 0LL;
  *a2 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  if ( *(_BYTE *)(a1 + 376) )
  {
    v9 = *(_QWORD *)(a1 + 384);
    if ( v9 )
    {
      v7 = *(_QWORD *)(a1 + 384);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v9,
        USBPORTStyle_GetSymbolicName,
        931LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\userioctls.c");
    }
  }
  KeReleaseSpinLock(v3, v8);
  if ( v7 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _WORD *))(WdfFunctions_01015 + 2472))(
      WdfDriverGlobals,
      v7,
      v19);
    v10 = v20;
    v11 = v19[0] >> 1;
    if ( v20 && v11 )
    {
      if ( *v20 == 92 )
      {
        v10 = v20 + 1;
        v12 = v11 - 1;
        if ( v12 )
        {
          do
          {
            if ( *v10 == 92 )
              break;
            if ( !*v10 )
              break;
            ++v10;
            --v12;
          }
          while ( v12 );
          if ( v12 && *v10 == 92 )
            ++v10;
        }
        v6 = (_WORD)v10 - (_WORD)v20;
      }
      v18 = v10;
      v17[0] = v19[0] - v6;
      v17[1] = v19[1] - v6;
      memset(v21, 0, 0x38uLL);
      v21[3] = 0x100000001LL;
      v21[4] = *(_QWORD *)(a1 + 8);
      LODWORD(v21[0]) = 56;
      if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _WORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 2464))(
             WdfDriverGlobals,
             v17,
             v21,
             &v22) < 0 )
      {
        WPP_RECORDER_SF_ddqd((__int64)WPP_GLOBAL_Control->DeviceExtension, v17[0], v13, v14, v16);
        v2 = -1073741670;
      }
    }
    else
    {
      v2 = -1073741823;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v7,
      USBPORTStyle_GetSymbolicName,
      1012LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\userioctls.c");
  }
  result = v2;
  *a2 = v22;
  return result;
}
