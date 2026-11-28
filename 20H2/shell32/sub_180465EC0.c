/*
 * XREFs of sub_180465EC0 @ 0x180465EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180465EC0(_QWORD *a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 *v8; // rax
  __int64 v9; // rdx
  _DWORD *Children; // rax
  DirectUI::Element **v11; // rdi
  DirectUI::Element *v12; // rdi
  const struct tagRECT *Margin; // rbx
  int v14; // eax
  struct DirectUI::Value *v16; // [rsp+30h] [rbp-58h] BYREF
  int v17; // [rsp+38h] [rbp-50h] BYREF
  int v18; // [rsp+3Ch] [rbp-4Ch]
  DirectUI::Value *v19; // [rsp+40h] [rbp-48h] BYREF

  v8 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD *, struct DirectUI::Value **))(*a1 + 120LL))(a1, &v16);
  v9 = *v8;
  a1[27] = *v8;
  *(_QWORD *)a2 = v9;
  v19 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v19);
  if ( Children )
  {
    v16 = 0LL;
    v11 = (DirectUI::Element **)(Children + 2);
    if ( (*Children & 0x10000000) != 0 )
      v11 = (DirectUI::Element **)*v11;
    v12 = *v11;
    Margin = DirectUI::Element::GetMargin(v12, &v16);
    DirectUI::Element::_UpdateDesiredSize(v12, (unsigned int)&v17, a3 - Margin->left, (struct DirectUI::Surface *)a4);
    *(_DWORD *)a2 += v17 + Margin->left;
    v14 = v18;
    if ( *(_DWORD *)(a2 + 4) > v18 )
      v14 = *(_DWORD *)(a2 + 4);
    *(_DWORD *)(a2 + 4) = v14;
    sub_1800C5FE4(&v16);
  }
  sub_1800C5FE4(&v19);
  return a2;
}
