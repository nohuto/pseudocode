/*
 * XREFs of sub_180345BC0 @ 0x180345BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800E39B4 @ 0x1800E39B4 (sub_1800E39B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CBE18 @ 0x1801CBE18 (sub_1801CBE18.c)
 *     sub_1803445D0 @ 0x1803445D0 (sub_1803445D0.c)
 *     sub_180344AF4 @ 0x180344AF4 (sub_180344AF4.c)
 *     sub_180344BE4 @ 0x180344BE4 (sub_180344BE4.c)
 *     sub_180344D1C @ 0x180344D1C (sub_180344D1C.c)
 */

__int64 __fastcall sub_180345BC0(__int64 a1, ITEMIDLIST *a2, const PROPERTYKEY *a3, VARIANT *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // r9
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  PROPVARIANT pPropVar; // [rsp+38h] [rbp-50h] BYREF

  if ( (unsigned int)sub_18007C2F8((__int64)&unk_180611EB0, (__int64)a3)
    || (unsigned int)sub_18007C2F8((__int64)&unk_180611D90, v8)
    || (unsigned int)sub_18007C2F8((__int64)&unk_180611E00, v9) )
  {
    return (unsigned int)sub_1800E39B4(L"prop:System.ItemTypeText;System.HomeGroupSharingStatus", (__int64)a4);
  }
  if ( (unsigned int)sub_18007C2F8((__int64)&unk_1806027C8, v10) && sub_180344D1C(a1 - 48) )
  {
    v11 = sub_180344BE4(a1 - 48, a2, (__int64)&stru_1805F46A0, (__int64)&v14);
    if ( v11 >= 0 )
    {
      a4->lVal = sub_1803445D0(a1 - 48, v14);
      a4->vt = 19;
      v11 = 0;
LABEL_12:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  else if ( (unsigned int)sub_18007C2F8((__int64)&qword_1805F4790, (__int64)a3) )
  {
    v11 = sub_1801CBE18(a1 + 32, (IShellFolder *)((a1 + 32) & -(__int64)(a1 != 48)), a2, v12, 1, (LPBC *)&v14);
    if ( v11 >= 0 )
    {
      v11 = (**(__int64 (__fastcall ***)(__int64, const IID *, ULONG *))v14)(v14, &iid, (ULONG *)&a4->cyVal);
      if ( v11 >= 0 )
        a4->vt = 13;
      goto LABEL_12;
    }
  }
  else
  {
    v11 = sub_180344AF4(a1 - 48, (__int64)a2, a3, (__int64)&pPropVar);
    if ( v11 >= 0 )
    {
      v11 = PropVariantToVariant(&pPropVar, a4);
      PropVariantClear(&pPropVar);
    }
  }
  return (unsigned int)v11;
}
