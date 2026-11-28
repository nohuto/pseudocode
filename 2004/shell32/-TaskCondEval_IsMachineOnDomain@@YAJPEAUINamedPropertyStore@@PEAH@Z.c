/*
 * XREFs of ?TaskCondEval_IsMachineOnDomain@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800BB290
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1800BB2B0 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 */

__int64 __fastcall TaskCondEval_IsMachineOnDomain(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsOS_OS_DOMAINMEMBER();
  return 0LL;
}
