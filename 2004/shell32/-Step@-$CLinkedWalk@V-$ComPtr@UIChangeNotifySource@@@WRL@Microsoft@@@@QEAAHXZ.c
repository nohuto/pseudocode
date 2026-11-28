/*
 * XREFs of ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x18027F6C0
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z @ 0x1800950F8 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z.c)
 *     ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x180109D7C (-_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18027D22C (--1CChangeNotify@@QEAA@XZ.c)
 *     ?RefreshInterruptHandle@CChangeNotify@@AEAAXK@Z @ 0x18027EB68 (-RefreshInterruptHandle@CChangeNotify@@AEAAXK@Z.c)
 *     ?RefreshInterruptOplock@CChangeNotify@@AEAAXK@Z @ 0x18027ED50 (-RefreshInterruptOplock@CChangeNotify@@AEAAXK@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18027FDA0 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(__int64 ***a1)
{
  __int64 **v1; // rdx
  __int64 *v2; // rdx

  v1 = a1[1];
  if ( v1 )
  {
    v2 = *v1;
LABEL_5:
    a1[1] = (__int64 **)v2;
    return v2 != 0LL;
  }
  v2 = 0LL;
  if ( *a1 )
  {
    v2 = **a1;
    goto LABEL_5;
  }
  return v2 != 0LL;
}
