/*
 * XREFs of ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x1800A5380
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180016D90 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x1800A57C0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180261500 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x1800A5E80 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIconListControl::CalculateSize(CIconListControl *this)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  unsigned int v4; // ebx
  int SystemMetrics; // eax
  __int64 v6; // rbx
  int v7; // esi
  __int64 v8; // rax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rbx
  int v12; // ecx
  __int64 v13; // rax
  int v14; // eax
  int v15; // [rsp+20h] [rbp-28h] BYREF
  int v16[9]; // [rsp+24h] [rbp-24h] BYREF

  v1 = *((_QWORD *)this + 13);
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && v1
    && (v3 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDpiAwarenessContext)(v1),
        (unsigned int)((__int64 (__fastcall *)(__int64, __int64))s_pfnAreDpiAwarenessContextsEqual)(v3, -4LL)) )
  {
    v4 = ((__int64 (__fastcall *)(__int64))s_pfnGetDpiForWindow)(v1);
  }
  else
  {
    ComputeSystemDPI(&v15, v16);
    v4 = v15;
  }
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL) )
    SystemMetrics = ((__int64 (__fastcall *)(__int64, _QWORD))s_pfnGetSystemMetricsForDpi)(49LL, v4);
  else
    SystemMetrics = GetSystemMetrics(49);
  v6 = *((_QWORD *)this + 13);
  v7 = SystemMetrics;
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && v6
    && (v8 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDpiAwarenessContext)(v6),
        (unsigned int)((__int64 (__fastcall *)(__int64, __int64))s_pfnAreDpiAwarenessContextsEqual)(v8, -4LL)) )
  {
    v9 = ((__int64 (__fastcall *)(__int64))s_pfnGetDpiForWindow)(v6);
  }
  else
  {
    ComputeSystemDPI(&v15, v16);
    v9 = v15;
  }
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL) )
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))s_pfnGetSystemMetricsForDpi)(50LL, v9);
  else
    v10 = GetSystemMetrics(50);
  v11 = *((_QWORD *)this + 13);
  v12 = v10;
  if ( *((_DWORD *)this + 101) )
  {
    v12 = *((_DWORD *)this + 101);
    v7 = v12;
  }
  *((_DWORD *)this + 96) = v12;
  *((_DWORD *)this + 95) = v7;
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && v11
    && (v13 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDpiAwarenessContext)(v11),
        (unsigned int)((__int64 (__fastcall *)(__int64, __int64))s_pfnAreDpiAwarenessContextsEqual)(v13, -4LL)) )
  {
    v14 = ((__int64 (__fastcall *)(__int64))s_pfnGetDpiForWindow)(v11);
  }
  else
  {
    ComputeSystemDPI(&v15, v16);
    v14 = v15;
  }
  *((_DWORD *)this + 97) = MulDiv(2, v14, 96);
}
