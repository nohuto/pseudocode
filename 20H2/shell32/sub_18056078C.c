/*
 * XREFs of sub_18056078C @ 0x18056078C
 * Callers:
 *     sub_180415560 @ 0x180415560 (sub_180415560.c)
 *     sub_1804230D0 @ 0x1804230D0 (sub_1804230D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180560858 @ 0x180560858 (sub_180560858.c)
 */

__int64 __fastcall sub_18056078C(DirectUI::Element *a1)
{
  unsigned int v2; // edi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  _BYTE v10[40]; // [rsp+30h] [rbp-28h] BYREF

  v2 = -2147467259;
  v3 = StrToID(L"FocusIndicator");
  Descendent = DirectUI::Element::FindDescendent(a1, v3);
  if ( Descendent )
  {
    v5 = sub_180560858(Descendent);
    v6 = DirectUI::Element::FindDescendent(a1, v5);
    v7 = (__int64)v6;
    if ( v6 )
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)v10, v6, 0LL);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)v7 + 152LL))(
             v7,
             0LL,
             3LL,
             v10,
             3);
      if ( v8 )
        v7 = v8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
      return 0;
    }
  }
  return v2;
}
