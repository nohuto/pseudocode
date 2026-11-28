/*
 * XREFs of ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x18029CEAC
 * Callers:
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x18029D47C (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802AC804 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18029CDDC (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x18029CF2C (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CreateInstance(
        const _GUID *toidOwnerId,
        unsigned int ppScheduler,
        unsigned int a3,
        shell::TaskScheduler **dwReleaseStatus)
{
  int Instance; // eax
  shell::TaskScheduler *obj; // rbx
  int v7; // edi
  shell::TaskScheduler *v8; // rax
  CAutoMemPtr<shell::TaskScheduler> spScheduler; // [rsp+48h] [rbp+20h] BYREF

  *dwReleaseStatus = 0LL;
  spScheduler._obj = 0LL;
  Instance = shell::TaskScheduler::CreateInstance(toidOwnerId, &spScheduler._obj);
  obj = spScheduler._obj;
  v7 = Instance;
  if ( Instance >= 0 )
  {
    v7 = spScheduler._obj->_pScheduler->Status(spScheduler._obj->_pScheduler, 1u, 4294967294u);
    if ( v7 >= 0 )
    {
      v8 = obj;
      obj = 0LL;
      *dwReleaseStatus = v8;
    }
  }
  if ( obj )
    shell::TaskScheduler::`scalar deleting destructor'(obj);
  return (unsigned int)v7;
}
