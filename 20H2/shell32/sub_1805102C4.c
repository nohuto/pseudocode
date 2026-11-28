/*
 * XREFs of sub_1805102C4 @ 0x1805102C4
 * Callers:
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 * Callees:
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1805102C4(IUnknown *a1)
{
  BOOL v1; // ebx
  void *ppvOut; // [rsp+58h] [rbp+28h] BYREF
  __int64 v4; // [rsp+60h] [rbp+30h] BYREF
  __int64 v5; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  v1 = 1;
  if ( IUnknown_QueryService(a1, &SID_STopLevelBrowser, &stru_1805F7780, &ppvOut) >= 0 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v4) >= 0 )
    {
      v5 = 0LL;
      v1 = (*(int (__fastcall **)(__int64, void *, __int64, __int64 *))(*(_QWORD *)v4 + 56LL))(
             v4,
             ppvOut,
             0xFFFFFFFFLL,
             &v5) < 0;
      sub_1800870B8(&v5);
    }
    sub_1800870B8(&v4);
  }
  sub_1800870B8((__int64 *)&ppvOut);
  return v1;
}
