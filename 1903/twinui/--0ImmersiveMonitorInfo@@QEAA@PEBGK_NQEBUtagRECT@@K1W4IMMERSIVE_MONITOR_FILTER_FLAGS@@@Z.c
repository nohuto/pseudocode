/*
 * XREFs of ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x18001A518
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x18001A2A8 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18008839C (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall ImmersiveMonitorInfo::ImmersiveMonitorInfo(
        ImmersiveMonitorInfo *this,
        const wchar_t *pszDeviceID,
        unsigned int identity,
        bool fPrimary,
        const tagRECT *const prcMonitor,
        unsigned int dwOrientation,
        bool fConnected,
        IMMERSIVE_MONITOR_FILTER_FLAGS filterFlags)
{
  tagRECT v8; // xmm1

  this->_identity = identity;
  this->_hMonitor = 0LL;
  this->_spMonitor.ptr_ = 0LL;
  this->_spProxyMonitor.ptr_ = 0LL;
  this->_fConnected = fConnected;
  this->_fReconciled = 1;
  this->_mntNotify = MNT_DISPLAYSETTINGSCHANGE|MNT_ADDED;
  this->_displayChangeFlags = IMDCF_CONNECTEDSTATE|IMDCF_ORIENTATION|IMDCF_PRIMARY|IMDCF_DISPLAYRECT;
  this->_fPrimary = fPrimary;
  this->_rcMonitor = *prcMonitor;
  v8 = *prcMonitor;
  this->_dwOrientation = dwOrientation;
  this->_rcWorkArea = v8;
  this->_filterFlags = filterFlags;
  StringCchCopyW(this->_szDeviceID, 0x100uLL, pszDeviceID);
}
