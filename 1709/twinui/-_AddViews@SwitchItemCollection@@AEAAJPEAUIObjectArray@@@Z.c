/*
 * XREFs of ?_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z @ 0x1800D373C
 * Callers:
 *     ?RuntimeClassInitialize@SwitchItemCollection@@QEAAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800D3804 (-RuntimeClassInitialize@SwitchItemCollection@@QEAAJPEAUISwitchItemFactory@@PEAUIApplicationViewC.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800D3614 (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemCollection::_AddViews(SwitchItemCollection *this, IObjectArray *pViews)
{
  char v4; // di
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  IObjectArray_vtbl *v8; // rax
  HRESULT v9; // eax
  IApplicationView *ptr; // rcx
  unsigned int v12; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int cViews; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  v5 = pViews->GetCount(pViews, &cViews);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x73u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      v5);
    return v6;
  }
  v7 = 0;
  if ( !cViews )
    return 0LL;
  do
  {
    v8 = pViews->__vftable;
    spView.ptr_ = 0LL;
    v9 = v8->GetAt(pViews, v7, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spView.ptr_);
    if ( v9 < 0 )
    {
      v12 = 119;
    }
    else
    {
      v9 = SwitchItemCollection::_AddViewItem(this, spView.ptr_);
      if ( v9 >= 0 )
      {
        v4 = 1;
        goto LABEL_6;
      }
      v12 = 120;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v12, "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", v9);
LABEL_6:
    ptr = spView.ptr_;
    if ( spView.ptr_ )
    {
      spView.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    ++v7;
  }
  while ( v7 < cViews );
  if ( !v4 && cViews )
  {
    v6 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x7Fu,
      "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      -2147019873);
    return v6;
  }
  return 0LL;
}
