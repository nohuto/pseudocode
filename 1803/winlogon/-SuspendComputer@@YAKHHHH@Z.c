/*
 * XREFs of ?SuspendComputer@@YAKHHHH@Z @ 0x14002B588
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B760 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14004F5D4 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?SleepWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002B480 (-SleepWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall SuspendComputer(int a1, __int64 a2, int a3, int a4)
{
  ULONG v7; // ebx
  _DWORD *v8; // rdi
  int v9; // eax
  int v10; // edi
  _DWORD *v12; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0;
  v8 = WLAlloc(8uLL);
  v12 = v8;
  if ( v8 )
  {
    *v8 = (a1 != 0) + 2;
    v8[1] = 3;
    if ( GetKeyState(17) < 0 )
      v8[1] |= 0x80000000;
    if ( a3 )
      v8[1] |= 8u;
    if ( a4 )
    {
      v9 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)SleepWorkerCallback, v8, 0LL);
      v10 = v9;
      if ( v9 < 0 )
      {
        v7 = RtlNtStatusToDosError(v9);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            (__int64)&WPP_1f7b0d6a5bb633e037699432fedc66c3_Traceguids,
            v10);
        }
        UHHeapFree(&v12);
      }
    }
    else
    {
      SleepWorkerCallback(0LL, v8);
    }
  }
  else
  {
    return 14;
  }
  return v7;
}
