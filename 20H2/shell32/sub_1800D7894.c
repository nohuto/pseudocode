/*
 * XREFs of sub_1800D7894 @ 0x1800D7894
 * Callers:
 *     sub_180075B00 @ 0x180075B00 (sub_180075B00.c)
 *     sub_18010E6B0 @ 0x18010E6B0 (sub_18010E6B0.c)
 * Callees:
 *     sub_1800D7E80 @ 0x1800D7E80 (sub_1800D7E80.c)
 *     sub_1800D8414 @ 0x1800D8414 (sub_1800D8414.c)
 *     sub_180100718 @ 0x180100718 (sub_180100718.c)
 *     sub_180106000 @ 0x180106000 (sub_180106000.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D7894(__int64 a1)
{
  int v1; // edi
  const struct tagSIZE *Extent; // rax
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Value *v7; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( *(_QWORD *)(a1 + 256) )
  {
    Extent = DirectUI::Element::GetExtent((DirectUI::Element *)a1, &v7);
    if ( Extent->cx && Extent->cy )
    {
      if ( (int)sub_180100718(a1, &value) >= 0 )
        PSPropertyBag_WriteInt(*(IPropertyBag **)(a1 + 256), L"NavPane_ExpandoPrevSize", value);
      v6 = 0LL;
      v1 = sub_1800D7E80(a1, 2LL, 1LL, &v6);
      if ( v1 >= 0 )
      {
        v5 = *(_QWORD *)(a1 + 304);
        if ( v5 )
          sub_1800D8414(v5, *(_QWORD *)(a1 + 256));
        v1 = sub_180106000(v6, 1LL, *(_QWORD *)(a1 + 256));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    DirectUI::Value::Release(v7);
  }
  return (unsigned int)v1;
}
