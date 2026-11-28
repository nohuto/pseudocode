/*
 * XREFs of ?TaskCondEval_IsMobilePC@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18024C880
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLaptop@@YAHXZ @ 0x1800DDEA4 (-IsLaptop@@YAHXZ.c)
 */

__int64 __fastcall TaskCondEval_IsMobilePC(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsLaptop();
  return 0LL;
}
