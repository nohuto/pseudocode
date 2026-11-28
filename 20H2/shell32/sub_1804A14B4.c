/*
 * XREFs of sub_1804A14B4 @ 0x1804A14B4
 * Callers:
 *     sub_18010CBB0 @ 0x18010CBB0 (sub_18010CBB0.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1804A14B4(
        __int64 a1,
        struct DirectUI::Element *a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        int *a6,
        int *a7)
{
  __int64 LayoutChildCount; // r15
  __int64 Children; // rbx
  int v11; // r13d
  unsigned int v12; // ebp
  __int64 v13; // rdi
  const struct tagRECT *Margin; // rbx
  __int64 v15; // r8
  int v16; // eax
  int v17; // eax
  int v18; // r13d
  int v19; // ebx
  int v20; // ecx
  DirectUI::Element *ChildFromLayoutIndex; // [rsp+38h] [rbp-90h]
  __int64 v24; // [rsp+50h] [rbp-78h]
  char v25; // [rsp+58h] [rbp-70h] BYREF
  struct DirectUI::Value *v26; // [rsp+60h] [rbp-68h] BYREF
  DirectUI::Value *v27; // [rsp+68h] [rbp-60h] BYREF

  *a6 = 0;
  *a7 = 0;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)a1, a2);
  Children = DirectUI::Element::GetChildren(a2, &v27);
  v24 = Children;
  sub_1800BB90C(*(void **)(a1 + 32));
  v11 = 0;
  *(_QWORD *)(a1 + 32) = sub_180099B30(28 * LayoutChildCount);
  v12 = 0;
  if ( (_DWORD)LayoutChildCount )
  {
    v13 = 0LL;
    do
    {
      ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(a1, a2, v12, Children);
      Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, &v26);
      *(_QWORD *)(v13 + *(_QWORD *)(a1 + 32)) = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                                                                ChildFromLayoutIndex,
                                                                (unsigned int)&v25,
                                                                a3,
                                                                (struct DirectUI::Surface *)a4);
      *(struct tagRECT *)(v13 + *(_QWORD *)(a1 + 32) + 8) = *Margin;
      v15 = *(_QWORD *)(a1 + 32);
      if ( *(int *)(v13 + v15 + 4) <= 0 )
      {
        *(_DWORD *)(v13 + v15 + 12) = 0;
        *(_DWORD *)(v13 + *(_QWORD *)(a1 + 32) + 8) = 0;
        *(_DWORD *)(v13 + *(_QWORD *)(a1 + 32) + 20) = 0;
        *(_DWORD *)(v13 + *(_QWORD *)(a1 + 32) + 16) = 0;
        v15 = *(_QWORD *)(a1 + 32);
      }
      v16 = *(_DWORD *)(a1 + 40);
      if ( v16 <= *(_DWORD *)(v13 + v15) + *(_DWORD *)(v13 + v15 + 8) + *(_DWORD *)(v13 + v15 + 16) )
        v16 = *(_DWORD *)(v13 + v15) + *(_DWORD *)(v13 + v15 + 8) + *(_DWORD *)(v13 + v15 + 16);
      *(_DWORD *)(a1 + 40) = v16;
      v17 = *a6;
      if ( v11 <= *(_DWORD *)(v13 + v15 + 12) )
        v11 = *(_DWORD *)(v13 + v15 + 12);
      v18 = *(_DWORD *)(v13 + v15 + 4) + *(_DWORD *)(v13 + v15 + 20) + v11;
      v19 = v18;
      if ( v17 <= v18 )
        v17 = v18;
      *a6 = v17;
      v11 = *(_DWORD *)(v13 + *(_QWORD *)(a1 + 32) + 20);
      *(_DWORD *)(v13 + *(_QWORD *)(a1 + 32) + 24) = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex) == 0;
      if ( !*(_DWORD *)(v13 + *(_QWORD *)(a1 + 32) + 24) )
      {
        v20 = v19 + *a7;
        *a7 = v20;
        if ( v12 != (_DWORD)LayoutChildCount - 1 )
          *a7 = v20 - *(_DWORD *)(v13 + *(_QWORD *)(a1 + 32) + 20);
      }
      DirectUI::Value::Release(v26);
      Children = v24;
      ++v12;
      v13 += 28LL;
    }
    while ( v12 < (unsigned int)LayoutChildCount );
  }
  DirectUI::Value::Release(v27);
}
