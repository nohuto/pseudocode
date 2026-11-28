/*
 * XREFs of ?ControlPanelEnum_ReleaseModuleReference@@YAHPEAUCPLMODULE@@PEAX@Z @ 0x18031B550
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1800C8A5C (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 */

__int64 __fastcall ControlPanelEnum_ReleaseModuleReference(struct CPLMODULE *p, void *pData)
{
  if ( p )
    CPL_ReleaseModuleReference(p);
  return 1LL;
}
