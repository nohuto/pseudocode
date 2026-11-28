/*
 * XREFs of ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QAE@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x69B1AE27
 * Callers:
 *     ??0COperationStatusService@@AAE@XZ @ 0x69B1AF6C (--0COperationStatusService@@AAE@XZ.c)
 *     ??0CheckboxContentElement@@QAE@XZ @ 0x69C2D7DB (--0CheckboxContentElement@@QAE@XZ.c)
 *     ??0CheckboxElement@@QAE@XZ @ 0x69C2D823 (--0CheckboxElement@@QAE@XZ.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x698AF1B9 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int *__thiscall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
        int *this,
        int a2,
        int a3)
{
  *this = -2147024875;
  this[1] = 2;
  this[2] = a3;
  if ( (a3 & 1) == 0 )
    *this = CDUIResourceManager::InitThread((int)&g_resmgrOperationStatusMgrDUI, 2, a3 & 2);
  return this;
}
