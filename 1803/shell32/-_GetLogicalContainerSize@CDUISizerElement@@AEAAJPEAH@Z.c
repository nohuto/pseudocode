/*
 * XREFs of ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18006DAEC
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18006D62C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18006D7BC (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18006DC5C (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x18006E050 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x1804B684C (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x1804B6934 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x18006D45C (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180089B18 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?GetClassInfoW@CDetailsContainer@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800A07F0 (-GetClassInfoW@CDetailsContainer@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A4D94 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUISizerElement::_GetLogicalContainerSize(DirectUI::Element **this, int *a2)
{
  const struct tagSIZE *Extent; // rbx
  int cx; // ebx
  DirectUI::Element *v6; // rcx
  const struct tagSIZE *v8; // rsi
  CDetailsContainer *v9; // rcx
  __int64 (*v10)(void); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  DirectUI::Element *v12; // rsi
  DirectUI::Element *v13; // rcx
  const struct tagSIZE *v14; // r14
  LONG v15; // eax
  struct DirectUI::Value *nDenominator; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::Value *v17; // [rsp+58h] [rbp+10h] BYREF
  struct DirectUI::Value *v18; // [rsp+60h] [rbp+18h] BYREF
  HWND v19; // [rsp+68h] [rbp+20h] BYREF

  Extent = DirectUI::Element::GetExtent(this[38], &v18);
  if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
    Extent = (const struct tagSIZE *)((char *)Extent + 4);
  cx = Extent->cx;
  DirectUI::Value::Release(v18);
  v6 = this[39];
  if ( v6 )
  {
    v8 = DirectUI::Element::GetExtent(v6, &nDenominator);
    if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
      v8 = (const struct tagSIZE *)((char *)v8 + 4);
    cx -= v8->cx;
    DirectUI::Value::Release(nDenominator);
    v9 = this[39];
    v10 = *(__int64 (**)(void))(*(_QWORD *)v9 + 280LL);
    if ( (char *)v10 == (char *)CDetailsContainer::GetClassInfoW )
      ClassInfoW = CDetailsContainer::GetClassInfoW(v9);
    else
      ClassInfoW = (struct DirectUI::IClassInfo *)v10();
    if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           CDUISizerElement::Class) )
    {
      v12 = this[39];
      v13 = (DirectUI::Element *)*((_QWORD *)v12 + 37);
      if ( v13 )
      {
        v14 = DirectUI::Element::GetExtent(v13, &v17);
        if ( CDUISizerElement::GetSlidesUpAndDown(v12) )
          v14 = (const struct tagSIZE *)((char *)v14 + 4);
        v15 = v14->cx;
        if ( !v14->cx )
          v15 = *((_DWORD *)v12 + 64);
        cx -= v15;
        DirectUI::Value::Release(v17);
      }
    }
  }
  DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v19);
  SHComputeDPI(v19, (int *)&nDenominator, (int *)&v17);
  *a2 = MulDiv(cx, 96, (int)nDenominator);
  return 0LL;
}
