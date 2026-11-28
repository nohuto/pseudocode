/*
 * XREFs of ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x1801E4784
 * Callers:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x1801E4914 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellNotifier::_AddConnectedMonitor(
        CImmersiveShellNotifier *this,
        struct IImmersiveMonitor *a2,
        unsigned int a3,
        unsigned int a4,
        struct WNF_IMMERSIVE_MONITOR_DATA *a5,
        bool *a6)
{
  bool *v6; // r14
  __int64 v7; // rsi
  unsigned int v10; // edi
  int v11; // eax
  __int64 v12; // rsi
  struct WNF_IMMERSIVE_MONITOR_DATA *v13; // r14
  _DWORD v15[10]; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+60h] [rbp+18h] BYREF
  int v17; // [rsp+68h] [rbp+20h] BYREF

  v6 = a6;
  v7 = a3;
  v10 = a3 >= a4 ? 0x8007007A : 0;
  *a6 = 0;
  if ( a3 < a4 && (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v16) >= 0 )
  {
    if ( v16 )
    {
      if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, _DWORD *))(*(_QWORD *)a2 + 40LL))(a2, v15) >= 0
        && (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v17) >= 0 )
      {
        v11 = v15[0];
        v12 = 3 * v7;
        *v6 = 1;
        v13 = a5;
        *((_DWORD *)a5 + v12 + 2) = 0;
        *((_DWORD *)v13 + v12 + 1) = v11;
        *((_DWORD *)v13 + v12) = v17;
        if ( (*(int (__fastcall **)(_QWORD, struct IImmersiveMonitor *, bool **))(**((_QWORD **)this + 15) + 24LL))(
               *((_QWORD *)this + 15),
               a2,
               &a6) >= 0
          && !(_DWORD)a6 )
        {
          *((_DWORD *)v13 + v12 + 2) = 1;
        }
      }
    }
  }
  return v10;
}
