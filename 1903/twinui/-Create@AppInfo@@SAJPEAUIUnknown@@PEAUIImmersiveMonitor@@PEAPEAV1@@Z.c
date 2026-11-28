/*
 * XREFs of ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x180453A24
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x18037AA10 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0AppInfo@@AEAA@XZ @ 0x1804538E4 (--0AppInfo@@AEAA@XZ.c)
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804543C0 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall AppInfo::Create(IUnknown *punkObjectSite, IImmersiveMonitor *pMonitor, AppInfo **ppAppInfo)
{
  unsigned int v3; // ebx
  AppInfo *v8; // rax
  AppInfo *v9; // rax
  AppInfo *v10; // rdi

  v3 = 0;
  *ppAppInfo = 0LL;
  if ( !punkObjectSite )
    return 2147942487LL;
  v8 = (AppInfo *)operator new(0xE8uLL, &std::nothrow);
  if ( v8 )
  {
    AppInfo::AppInfo(v8);
    v10 = v9;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    AppInfo::_Initialize(v10, punkObjectSite, pMonitor);
    *ppAppInfo = v10;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
