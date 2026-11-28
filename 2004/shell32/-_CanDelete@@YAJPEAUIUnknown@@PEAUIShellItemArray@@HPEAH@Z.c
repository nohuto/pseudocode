/*
 * XREFs of ?_CanDelete@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180260AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z @ 0x1802613EC (-_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z.c)
 */

__int64 __fastcall _CanDelete(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  __int64 result; // rax

  result = _CheckAttribs(a1, a2);
  if ( (int)result >= 0 && *a4 == 1 )
    *a4 = 2;
  return result;
}
