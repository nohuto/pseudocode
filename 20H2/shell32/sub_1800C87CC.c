/*
 * XREFs of sub_1800C87CC @ 0x1800C87CC
 * Callers:
 *     sub_1800C7F00 @ 0x1800C7F00 (sub_1800C7F00.c)
 *     sub_1801FF764 @ 0x1801FF764 (sub_1801FF764.c)
 * Callees:
 *     sub_1800E4DA4 @ 0x1800E4DA4 (sub_1800E4DA4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C87CC(__int64 a1, __int64 a2, LPBC *a3)
{
  HRESULT v5; // ebx
  LPBC v6; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 >= 0 )
  {
    v5 = sub_1800E4DA4(ppbc, L"ProgressAggregatorProvider", a2);
    if ( v5 >= 0 )
    {
      v6 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v6->lpVtbl->AddRef)(v6);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v5;
}
