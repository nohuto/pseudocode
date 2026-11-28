/*
 * XREFs of InitOnceBeginInitialize @ 0x180005E10
 * Callers:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180005D5C (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_883d1f59d129c612ad9ca61eb9221645_@@CAXXZ @ 0x18009DA00 (-_lambda_invoker_cdecl_@_lambda_883d1f59d129c612ad9ca61eb9221645_@@CAXXZ.c)
 *     ?get@?$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip@@P6AXXZ@Z @ 0x1800B0E90 (-get@-$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductio.c)
 *     ?_lambda_invoker_cdecl_@_lambda_5dce0da71e288338b5fb44c2606543f3_@@CAXXZ @ 0x1801033D0 (-_lambda_invoker_cdecl_@_lambda_5dce0da71e288338b5fb44c2606543f3_@@CAXXZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitOnceBeginInitialize(LPINIT_ONCE lpInitOnce, DWORD dwFlags, PBOOL fPending, LPVOID *lpContext)
{
  NTSTATUS v5; // eax
  BOOL v6; // ecx
  bool v7; // zf
  BOOL result; // eax

  v5 = RtlRunOnceBeginInitialize(lpInitOnce, dwFlags, lpContext);
  v6 = 0;
  if ( v5 < 0 )
  {
    BaseSetLastNTError((unsigned int)v5);
    return 0;
  }
  else
  {
    v7 = v5 == 259;
    result = 1;
    LOBYTE(v6) = v7;
    *fPending = v6;
  }
  return result;
}
