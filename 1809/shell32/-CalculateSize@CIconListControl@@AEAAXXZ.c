/*
 * XREFs of ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x18000AE40
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000ACE0 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x1802B8F80 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800A5060 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x1800A5704 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIconListControl::CalculateSize(HWND *this)
{
  int v2; // edx
  HWND v3; // rbx
  int v4; // eax
  __int64 v5; // rax
  int v6; // eax
  int v7; // [rsp+20h] [rbp-18h] BYREF
  int v8[5]; // [rsp+24h] [rbp-14h] BYREF

  SHLogicalToPhysicalDPIMetric(this[13], 49, v8);
  SHLogicalToPhysicalDPIMetric(this[13], 50, &v7);
  v2 = *((_DWORD *)this + 101);
  v3 = this[13];
  v4 = v2;
  if ( !v2 )
  {
    v2 = v7;
    v4 = v8[0];
  }
  *((_DWORD *)this + 96) = v2;
  *((_DWORD *)this + 95) = v4;
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && v3
    && (v5 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDpiAwarenessContext)(v3),
        (unsigned int)((__int64 (__fastcall *)(__int64, __int64))s_pfnAreDpiAwarenessContextsEqual)(v5, -4LL)) )
  {
    v6 = ((__int64 (__fastcall *)(HWND))s_pfnGetDpiForWindow)(v3);
  }
  else
  {
    ComputeSystemDPI(&v7, v8);
    v6 = v7;
  }
  *((_DWORD *)this + 97) = MulDiv(2, v6, 96);
}
