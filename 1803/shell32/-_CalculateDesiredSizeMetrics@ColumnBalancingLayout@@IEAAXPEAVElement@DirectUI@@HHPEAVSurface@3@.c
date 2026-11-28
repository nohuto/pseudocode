/*
 * XREFs of ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@PEAH2@Z @ 0x180408F58
 * Callers:
 *     ?UpdateDesiredSize@ColumnBalancingLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800D9030 (-UpdateDesiredSize@ColumnBalancingLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall ColumnBalancingLayout::_CalculateDesiredSizeMetrics(
        DirectUI **this,
        struct DirectUI::Element *a2,
        int a3,
        unsigned int a4,
        struct DirectUI::Surface *a5,
        int *a6,
        int *a7)
{
  __int64 LayoutChildCount; // r15
  __int64 Children; // rbx
  void *v11; // rdx
  unsigned int v12; // ebp
  __int64 v13; // rdi
  DirectUI::Element *ChildFromLayoutIndex; // r13
  const struct tagRECT *Margin; // rbx
  DirectUI *v16; // r8
  int v17; // eax
  int v18; // eax
  int v19; // ebx
  int v20; // eax
  int v21; // ecx
  struct DirectUI::Surface *v22; // [rsp+20h] [rbp-A8h]
  int v23; // [rsp+30h] [rbp-98h]
  __int64 v26; // [rsp+50h] [rbp-78h]
  char v27; // [rsp+58h] [rbp-70h] BYREF
  struct DirectUI::Value *v28; // [rsp+60h] [rbp-68h] BYREF
  DirectUI::Value *v29; // [rsp+68h] [rbp-60h] BYREF

  *a6 = 0;
  *a7 = 0;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
  Children = DirectUI::Element::GetChildren(a2, &v29);
  v26 = Children;
  DirectUI::HFree(this[4], v11);
  this[4] = (DirectUI *)DirectUI::HAllocAndZero((DirectUI *)(28 * LayoutChildCount));
  v12 = 0;
  v23 = 0;
  if ( (_DWORD)LayoutChildCount )
  {
    v13 = 0LL;
    do
    {
      ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                                    this,
                                                    a2,
                                                    v12,
                                                    Children,
                                                    v22);
      Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, &v28);
      v22 = a5;
      *(_QWORD *)((char *)this[4] + v13) = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                                                           ChildFromLayoutIndex,
                                                           (unsigned int)&v27,
                                                           a3,
                                                           (struct DirectUI::Surface *)a4);
      *(struct tagRECT *)((char *)this[4] + v13 + 8) = *Margin;
      v16 = this[4];
      if ( *(int *)((char *)v16 + v13 + 4) <= 0 )
      {
        *(_DWORD *)((char *)v16 + v13 + 12) = 0;
        *(_DWORD *)((char *)this[4] + v13 + 8) = 0;
        *(_DWORD *)((char *)this[4] + v13 + 20) = 0;
        *(_DWORD *)((char *)this[4] + v13 + 16) = 0;
        v16 = this[4];
      }
      v17 = *((_DWORD *)this + 10);
      if ( v17 <= *(_DWORD *)((char *)v16 + v13)
                + *(_DWORD *)((char *)v16 + v13 + 8)
                + *(_DWORD *)((char *)v16 + v13 + 16) )
        v17 = *(_DWORD *)((char *)v16 + v13) + *(_DWORD *)((char *)v16 + v13 + 8) + *(_DWORD *)((char *)v16 + v13 + 16);
      *((_DWORD *)this + 10) = v17;
      v18 = v23;
      if ( v23 <= *(_DWORD *)((char *)v16 + v13 + 12) )
        v18 = *(_DWORD *)((char *)v16 + v13 + 12);
      v19 = *(_DWORD *)((char *)v16 + v13 + 4) + *(_DWORD *)((char *)v16 + v13 + 20) + v18;
      v20 = *a6;
      if ( *a6 <= v19 )
        v20 = v19;
      *a6 = v20;
      v23 = *(_DWORD *)((char *)this[4] + v13 + 20);
      *(_DWORD *)((char *)this[4] + v13 + 24) = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex) == 0;
      if ( !*(_DWORD *)((char *)this[4] + v13 + 24) )
      {
        v21 = v19 + *a7;
        *a7 = v21;
        if ( v12 != (_DWORD)LayoutChildCount - 1 )
          *a7 = v21 - *(_DWORD *)((char *)this[4] + v13 + 20);
      }
      DirectUI::Value::Release(v28);
      Children = v26;
      ++v12;
      v13 += 28LL;
    }
    while ( v12 < (unsigned int)LayoutChildCount );
  }
  DirectUI::Value::Release(v29);
}
