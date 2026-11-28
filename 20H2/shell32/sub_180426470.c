/*
 * XREFs of sub_180426470 @ 0x180426470
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     sub_18007CB14 @ 0x18007CB14 (sub_18007CB14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180426620 @ 0x180426620 (sub_180426620.c)
 */

__int64 __fastcall sub_180426470(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v3; // ebx
  __int64 v4; // rcx
  LPVOID pv; // [rsp+30h] [rbp-9h] BYREF
  __int64 v7; // [rsp+38h] [rbp-1h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp+7h] BYREF
  PROPVARIANT v9; // [rsp+58h] [rbp+1Fh] BYREF
  PROPVARIANT v10; // [rsp+70h] [rbp+37h] BYREF

  v3 = sub_1800626CC(a2, (__int64)&stru_1805F47A8, &v7, &pv);
  if ( v3 >= 0 )
  {
    v3 = sub_18007CB14(
           L"prop:~System.ItemNameDisplay;~System.DefaultSaveLocationDisplay;~System.LibraryLocationSupportStatus;~System.ParsingPath",
           (__int64)&v10);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, void *, PROPVARIANT *))(**(_QWORD **)(a1 + 352) + 152LL))(
             *(_QWORD *)(a1 + 352),
             pv,
             &unk_1806120B0,
             &v10);
      if ( v3 >= 0 )
      {
        v3 = sub_18007CB14(L"gamma", (__int64)&v9);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, void *, PROPVARIANT *))(**(_QWORD **)(a1 + 352) + 152LL))(
                 *(_QWORD *)(a1 + 352),
                 pv,
                 &unk_180612010,
                 &v9);
          if ( v3 >= 0 )
          {
            v3 = sub_180426620(a1 + 24, pv, 0LL);
            if ( v3 >= 0 )
            {
              v4 = *(_QWORD *)(a1 + 352);
              pvar.lVal = 0;
              pvar.vt = 19;
              v3 = (*(__int64 (__fastcall **)(__int64, LPVOID, void *, PROPVARIANT *))(*(_QWORD *)v4 + 152LL))(
                     v4,
                     pv,
                     &unk_1806023D8,
                     &pvar);
              PropVariantClear(&pvar);
            }
          }
          PropVariantClear(&v9);
        }
      }
      PropVariantClear(&v10);
    }
    CoTaskMemFree(pv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v3;
}
