/*
 * XREFs of ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18001B4D0
 * Callers:
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x18001AF10 (-v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18001B220 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ @ 0x1801E1320 (-v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskbarHelpers::GetTrayWindowForMonitor(
        IUnknown *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3)
{
  __int64 v3; // rbx
  void *v4; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+18h] BYREF
  __int64 v8; // [rsp+50h] [rbp+20h] BYREF
  LPARAM v9; // [rsp+58h] [rbp+28h] BYREF

  ppvOut = 0LL;
  IUnknown_QueryService(
    this,
    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
    &ppvOut);
  v3 = 0LL;
  if ( ppvOut )
  {
    if ( (*(int (__fastcall **)(void *, LPARAM *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v9) >= 0 )
    {
      v8 = 0LL;
      lParam[0] = (LPARAM)&v8;
      lParam[1] = v9;
      EnumWindows(
        (WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_afd9dab7360131ccbda0c4f57e8ea426_>,
        (LPARAM)lParam);
      v3 = v8;
    }
    v4 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return v3;
}
