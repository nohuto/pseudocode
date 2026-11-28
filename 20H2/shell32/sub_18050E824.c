/*
 * XREFs of sub_18050E824 @ 0x18050E824
 * Callers:
 *     sub_1804284C0 @ 0x1804284C0 (sub_1804284C0.c)
 *     sub_1804285A0 @ 0x1804285A0 (sub_1804285A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050E794 @ 0x18050E794 (sub_18050E794.c)
 */

__int64 __fastcall sub_18050E824(
        HWND a1,
        __int64 a2,
        unsigned int (__fastcall *a3)(__int64, __int64, __int64),
        __int64 a4)
{
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = -1LL;
  if ( a3 && a3(1LL, a2, a4) == -2147467260 )
    return 2147500036LL;
  v9 = sub_18050E794(a1, (int *)a2, &v11);
  v10 = v9;
  if ( a3 )
  {
    if ( !v9 )
    {
      *(_QWORD *)(a2 + 8) = v11;
      a3(2LL, a2, a4);
    }
  }
  return v10;
}
