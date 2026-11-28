/*
 * XREFs of sub_1800C9DC4 @ 0x1800C9DC4
 * Callers:
 *     sub_1800C9F20 @ 0x1800C9F20 (sub_1800C9F20.c)
 *     sub_1800C9FDC @ 0x1800C9FDC (sub_1800C9FDC.c)
 * Callees:
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C9DC4(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  const ITEMIDLIST *v5; // rax
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-30h] BYREF
  LPCWSTR value[2]; // [rsp+40h] [rbp-28h] BYREF

  v4 = 0x44628C4F57807898LL - *a2;
  if ( *a2 == 0x44628C4F57807898LL )
    v4 = 0x9B18023047163BBLL - a2[1];
  if ( v4 )
  {
    v5 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 144LL))(*(_QWORD *)(a1 + 80));
    if ( SHGetViewStatePropertyBag(v5, L"Shell", 5u, &stru_1805F4118, (void **)&propBag) >= 0 )
    {
      *(_OWORD *)value = *(_OWORD *)a2;
      if ( (int)sub_180071130((__int128 *)value, (__int64)&stru_1805F61A8, &v7) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v7 + 48LL))(v7, value) >= 0 )
        {
          PSPropertyBag_WriteStr(propBag, L"SniffedFolderType", value[0]);
          CoTaskMemFree((LPVOID)value[0]);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 176LL))(*(_QWORD *)(a1 + 80));
}
