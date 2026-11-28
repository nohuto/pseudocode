/*
 * XREFs of ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z @ 0x18024D828
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180029758 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x180251568 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180033930 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

ImmersiveMonitorInfo *__fastcall ImmersiveMonitorInfo::ImmersiveMonitorInfo(
        ImmersiveMonitorInfo *this,
        char *a2,
        int a3,
        char a4,
        const struct tagRECT *const a5,
        unsigned int a6,
        bool a7)
{
  struct tagRECT v8; // xmm1

  *((_DWORD *)this + 2) = a3;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 33) = a7;
  *((_BYTE *)this + 32) = 1;
  *((_DWORD *)this + 9) = 3;
  *((_DWORD *)this + 10) = 39;
  *((_BYTE *)this + 44) = a4;
  *((struct tagRECT *)this + 3) = *a5;
  v8 = *a5;
  *((_DWORD *)this + 20) = a6;
  *((struct tagRECT *)this + 4) = v8;
  StringCchCopyW((char *)this + 84, 256LL, a2);
  return this;
}
