/*
 * XREFs of sub_1805191B0 @ 0x1805191B0
 * Callers:
 *     sub_180518590 @ 0x180518590 (sub_180518590.c)
 * Callees:
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051911C @ 0x18051911C (sub_18051911C.c)
 *     sub_18051950C @ 0x18051950C (sub_18051950C.c)
 */

__int64 __fastcall sub_1805191B0(const ITEMIDLIST **a1, const ITEMIDLIST *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  IPropertyBag *v16; // [rsp+70h] [rbp+20h] BYREF

  v10 = sub_18008C0D4(a1[6], a2, (LPITEMIDLIST *)&pv);
  if ( v10 >= 0 )
  {
    v10 = sub_18051950C(v9, a2, &stru_1805F4118, &v16);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(const ITEMIDLIST **, IPropertyBag *, __int64))((char *)&(*a1)[21].mkid.cb + 1))(
              a1,
              v16,
              a3);
      if ( v10 >= 0 )
      {
        sub_18051911C(v11, v16, a3);
        v10 = (*(__int64 (__fastcall **)(const ITEMIDLIST **, IPropertyBag *, const IID *, __int64 *))(*a1)[18].mkid.abID)(
                a1,
                v16,
                &stru_1805F36A0,
                &v13);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, IPropertyBag *, _QWORD))(*(_QWORD *)v13 + 40LL))(v13, v16, 0LL);
          if ( v10 >= 0 )
          {
            v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v13)(v13, &stru_1805F3260, &v14);
            if ( v10 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v14 + 32LL))(v14, pv);
              if ( v10 >= 0 )
                v10 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v13)(v13, a4, a5);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      ((void (__fastcall *)(IPropertyBag *))v16->lpVtbl->Release)(v16);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v10;
}
