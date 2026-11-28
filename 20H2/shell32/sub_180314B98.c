/*
 * XREFs of sub_180314B98 @ 0x180314B98
 * Callers:
 *     sub_18030FCE4 @ 0x18030FCE4 (sub_18030FCE4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18030108C @ 0x18030108C (sub_18030108C.c)
 */

__int64 __fastcall sub_180314B98(__int64 a1, DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 result; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v3 = StrToID(L"IdTileDecideForEach");
  Descendent = DirectUI::Element::FindDescendent(a2, v3);
  result = sub_18030108C((__int64)Descendent);
  v6 = result;
  if ( result )
  {
    v7 = *(_QWORD *)(result + 216);
    if ( v7 )
    {
      *(_QWORD *)(result + 216) = 0LL;
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = *(_QWORD *)(v6 + 224);
    if ( v8 )
    {
      *(_QWORD *)(v6 + 224) = 0LL;
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return result;
}
