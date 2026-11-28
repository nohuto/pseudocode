/*
 * XREFs of sub_1800E4D08 @ 0x1800E4D08
 * Callers:
 *     sub_1800E4B84 @ 0x1800E4B84 (sub_1800E4B84.c)
 * Callees:
 *     sub_1800E4DA4 @ 0x1800E4DA4 (sub_1800E4DA4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E4D08(__int64 a1, __int64 a2, LPBC *a3)
{
  HRESULT v4; // ebx
  LPBC v5; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = sub_1800E4DA4(ppbc, L"Parse Translate Aliases", 0LL);
    if ( v4 >= 0 )
    {
      v5 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v5->lpVtbl->AddRef)(v5);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v4;
}
