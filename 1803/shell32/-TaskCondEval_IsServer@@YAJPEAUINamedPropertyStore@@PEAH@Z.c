/*
 * XREFs of ?TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800B0CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800B0C74 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

__int64 __fastcall TaskCondEval_IsServer(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsOS_OS_ANYSERVER();
  return 0LL;
}
