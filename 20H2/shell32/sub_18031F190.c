/*
 * XREFs of sub_18031F190 @ 0x18031F190
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1800B24A0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031F190(__int64 a1, __int64 a2)
{
  int DWORD; // ebx
  IPropertyBag *propBag; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-10h] BYREF

  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  DWORD = sub_180043494(a1, (__int64)L"Post Enumeration Operation Hints", (__int64)&stru_1805F4118, &propBag);
  if ( DWORD >= 0 )
  {
    ppv = 0LL;
    PSPropertyBag_ReadUnknown(propBag, L"Sort Columns", &stru_1805F6188, &ppv);
    punk = 0LL;
    PSPropertyBag_ReadUnknown(propBag, L"Prop List", &stru_1805F8CA8, (void **)&punk);
    DWORD = PSPropertyBag_ReadDWORD(propBag, L"Max Results", (DWORD *)a2);
    if ( DWORD >= 0 )
    {
      IUnknown_Set((IUnknown **)(a2 + 8), (IUnknown *)ppv);
      IUnknown_Set((IUnknown **)(a2 + 16), punk);
    }
    sub_1800444F8((__int64 *)&ppv);
    sub_1800444F8((__int64 *)&punk);
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  return (unsigned int)DWORD;
}
