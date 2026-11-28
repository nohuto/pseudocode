/*
 * XREFs of sub_18031F020 @ 0x18031F020
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1800B24A0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_18045FC4C @ 0x18045FC4C (sub_18045FC4C.c)
 *     sub_1804866D0 @ 0x1804866D0 (sub_1804866D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031F020(__int64 (__fastcall ***a1)(_QWORD, void *, LPBC *), __int64 a2, LPBC *a3)
{
  HRESULT v5; // eax
  HRESULT v6; // ebx
  IUnknown *v7; // r8
  IUnknown *v8; // r8
  LPBC v9; // rcx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF
  LPBC ppbc; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  if ( a1 )
    v5 = (**a1)(a1, &unk_1805F4758, &ppbc);
  else
    v5 = CreateBindCtx(0, &ppbc);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = PSCreateMemoryPropertyStore(&stru_1805F4118, &ppv);
    if ( v6 >= 0 )
    {
      v6 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"Max Results", *(_DWORD *)a2);
      if ( v6 >= 0 )
      {
        v7 = *(IUnknown **)(a2 + 8);
        if ( v7 )
          v6 = PSPropertyBag_WriteUnknown((IPropertyBag *)ppv, L"Sort Columns", v7);
        if ( v6 >= 0 )
        {
          v8 = *(IUnknown **)(a2 + 16);
          if ( v8 )
            v6 = PSPropertyBag_WriteUnknown((IPropertyBag *)ppv, L"Prop List", v8);
          if ( v6 >= 0 )
          {
            v6 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
                   ppbc,
                   L"Post Enumeration Operation Hints",
                   ppv);
            if ( v6 >= 0 )
            {
              v9 = ppbc;
              *a3 = ppbc;
              ((void (__fastcall *)(LPBC))v9->lpVtbl->AddRef)(v9);
            }
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v6;
}
