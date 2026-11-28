/*
 * XREFs of ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x1803ECBC4
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1803ECE08 (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EA040 (-_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetNullSelectTitleString(IUnknown **this, struct _GUID *a2)
{
  int ViewItem; // ebx
  DirectUI::Element *Parent; // rax
  DirectUI::Value *Value; // rsi
  const WCHAR *String; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-38h]
  void *v13; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  ViewItem = CPreviewTitleAreaInner::_GetViewItem(this, a2, &v13);
  if ( ViewItem >= 0 )
  {
    ViewItem = (*(__int64 (__fastcall **)(void *, void *, struct _GUID *))(*(_QWORD *)v13 + 136LL))(
                 v13,
                 &PKEY_PropList_DetailsPaneNullSelectTitle,
                 a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( ViewItem < 0 )
  {
    Parent = DirectUI::Element::GetParent((DirectUI::Element *)this);
    Value = DirectUI::Element::GetValue(
              Parent,
              (const struct DirectUI::PropertyInfo *(*)(void))CPreviewTitleArea::NullSelectTitlePropertyStringProp,
              2,
              0LL);
    String = DirectUI::Value::GetString(Value);
    v10 = -1LL;
    do
      ++v10;
    while ( String[v10] );
    ViewItem = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, String, v10, v12, (char **)a2);
    DirectUI::Value::Release(Value);
  }
  return (unsigned int)ViewItem;
}
