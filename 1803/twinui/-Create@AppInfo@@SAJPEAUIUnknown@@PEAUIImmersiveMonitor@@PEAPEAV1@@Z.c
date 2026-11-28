/*
 * XREFs of ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x1803EE02C
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1802F94C0 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0AppInfo@@AEAA@XZ @ 0x1803EDF00 (--0AppInfo@@AEAA@XZ.c)
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1803EE960 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall AppInfo::Create(struct IUnknown *a1, struct IImmersiveMonitor *a2, struct AppInfo **a3)
{
  AppInfo *v7; // rax
  AppInfo *v8; // rdi

  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  v7 = (AppInfo *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = AppInfo::AppInfo(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    AppInfo::_Initialize(v8, a1, a2);
    *a3 = v8;
  }
  return v8 == 0LL ? 0x8007000E : 0;
}
