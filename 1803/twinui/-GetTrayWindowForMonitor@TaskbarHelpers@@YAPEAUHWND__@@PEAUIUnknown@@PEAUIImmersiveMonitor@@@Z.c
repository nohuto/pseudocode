/*
 * XREFs of ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1800131CC
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180012DF0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x180013110 (-v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ @ 0x1801864A0 (-v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ.c)
 * Callees:
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18002D0C0 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskbarHelpers::GetTrayWindowForMonitor(
        IUnknown *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(CImmersiveMonitor *__hidden, HMONITOR *); // rax
  int Handle; // eax
  void *v6; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+18h] BYREF
  HMONITOR v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+58h] [rbp+28h] BYREF

  ppvOut = 0LL;
  IUnknown_QueryService(
    this,
    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
    &ppvOut);
  v3 = 0LL;
  if ( ppvOut )
  {
    v4 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, HMONITOR *))(*(_QWORD *)ppvOut + 40LL);
    if ( v4 == CImmersiveMonitor::GetHandle )
      Handle = CImmersiveMonitor::GetHandle((CImmersiveMonitor *)ppvOut, &v10);
    else
      Handle = v4((CImmersiveMonitor *)ppvOut, &v10);
    if ( Handle >= 0 )
    {
      v11 = 0LL;
      lParam[0] = (LPARAM)&v11;
      lParam[1] = (LPARAM)v10;
      EnumWindows(EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_afd9dab7360131ccbda0c4f57e8ea426_>, (LPARAM)lParam);
      v3 = v11;
    }
    v6 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v3;
}
