/*
 * XREFs of sub_1803CCD80 @ 0x1803CCD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803CCD80(__int64 a1, IUnknown *a2)
{
  sub_180071A98((__int64 *)(a1 + 40));
  sub_1800DE7B0((__int64 *)(a1 + 48));
  if ( a2 )
  {
    ((void (__fastcall *)(IUnknown *, void *, __int64))a2->lpVtbl->QueryInterface)(a2, &unk_18063A3F8, a1 + 48);
    IUnknown_Set((IUnknown **)(a1 + 40), a2);
  }
  return 0LL;
}
