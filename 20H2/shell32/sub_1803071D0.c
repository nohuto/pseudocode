/*
 * XREFs of sub_1803071D0 @ 0x1803071D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180110894 @ 0x180110894 (sub_180110894.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180304138 @ 0x180304138 (sub_180304138.c)
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_18030C540 @ 0x18030C540 (sub_18030C540.c)
 *     sub_18030EAF4 @ 0x18030EAF4 (sub_18030EAF4.c)
 *     sub_1803172C0 @ 0x1803172C0 (sub_1803172C0.c)
 *     sub_180317454 @ 0x180317454 (sub_180317454.c)
 *     sub_180453A20 @ 0x180453A20 (sub_180453A20.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803071D0(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rcx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  int v8; // eax
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rbp
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rcx
  __int64 v17; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 56;
  v17 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803044BC((__int64)&v17, a2, 6u) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_180110894(v4, &stru_180622160, *(unsigned int *)(a1 + 164), *(_DWORD *)(a1 + 160));
    v5 = *(DirectUI::Element **)(a1 + 96);
    v6 = StrToID(L"eltInterruptPane");
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    v8 = DirectUI::Element::Add(Descendent, *(struct DirectUI::Element **)(a1 + 312));
    *(_QWORD *)(a1 + 312) = 0LL;
    if ( v8 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 480) )
      {
        v9 = *(DirectUI::Element **)(a1 + 96);
        v10 = StrToID(L"eltRegularTile");
        v11 = DirectUI::Element::FindDescendent(v9, v10);
        v12 = *(DirectUI::Element **)(a1 + 96);
        v13 = StrToID(L"eltInterruptPane");
        v14 = DirectUI::Element::FindDescendent(v12, v13);
        LOBYTE(v15) = 1;
        if ( (int)sub_180453A20(v15, v14) >= 0 )
          sub_180453A20(0LL, v11);
        sub_18030EAF4(v3);
      }
      if ( (int)sub_1803172C0(v3, 2LL) < 0 )
        sub_18030C540(v3, 0LL);
      sub_180317454(*(_QWORD *)(a1 + 128), 0LL);
      sub_180304138(*(_QWORD *)(a1 + 120));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 40LL))(*(_QWORD *)(a1 + 304));
    }
  }
  return sub_180309BD0(v17);
}
