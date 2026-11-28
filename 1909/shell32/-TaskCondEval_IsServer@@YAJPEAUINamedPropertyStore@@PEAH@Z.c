/*
 * XREFs of ?TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800F6F00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F7044 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

__int64 __fastcall TaskCondEval_IsServer(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsOS_OS_ANYSERVER();
  return 0LL;
}
