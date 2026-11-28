/*
 * XREFs of sub_180409348 @ 0x180409348
 * Callers:
 *     sub_180409140 @ 0x180409140 (sub_180409140.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180409348(__int64 a1)
{
  int v2; // edi
  struct HGADGET__ *DisplayNode; // rax
  _DWORD v5[4]; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v6[4]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+48h] [rbp-18h] BYREF

  v5[0] = 0;
  v5[1] = 0;
  v5[2] = *(_DWORD *)(a1 + 216);
  v5[3] = *(_DWORD *)(a1 + 220);
  v2 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _DWORD *))(**(_QWORD **)(a1 + 200) + 56LL))(
         *(_QWORD *)(a1 + 200),
         v5,
         v6);
  if ( v2 >= 0 )
  {
    *(_DWORD *)(a1 + 224) = 1;
    v7 = a1;
    v8 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v8);
    DirectUI::Element::SetWidth((DirectUI::Element *)a1, v6[2] - v6[0]);
    DirectUI::Element::SetHeight((DirectUI::Element *)a1, v6[3] - v6[1]);
    sub_18006F2FC((__int64)&v7);
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    InvalidateGadget(DisplayNode);
    *(_DWORD *)(a1 + 224) = 0;
    sub_18006F2FC((__int64)&v7);
  }
  return (unsigned int)v2;
}
