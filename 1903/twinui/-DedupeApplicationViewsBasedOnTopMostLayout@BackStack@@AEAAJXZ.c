/*
 * XREFs of ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x1803B4C4C
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x1803B556C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x1803B516C (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1803B5C24 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackStack::DedupeApplicationViewsBasedOnTopMostLayout(BackStack *this)
{
  IApplicationView *ptr; // rbx
  IApplicationView *v3; // rdi
  char v4; // cl
  unsigned int v5; // r12d
  unsigned __int64 celem; // r14
  __int64 v7; // r15
  StackEntry *parray; // rsi
  HRESULT ApplicationViewsFromLayout; // eax
  unsigned int v10; // esi
  unsigned int v12; // edx
  void *retaddr; // [rsp+68h] [rbp+40h]
  char v14; // [rsp+70h] [rbp+48h]
  unsigned int viewCount; // [rsp+78h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view2; // [rsp+80h] [rbp+58h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view1; // [rsp+88h] [rbp+60h] BYREF

  ptr = 0LL;
  v3 = 0LL;
  view1.ptr_ = 0LL;
  v4 = 0;
  view2.ptr_ = 0LL;
  v5 = 0;
  v14 = 0;
  celem = this->m_stack._celem;
  viewCount = 0;
  if ( !celem )
  {
LABEL_13:
    v10 = 0;
    goto LABEL_14;
  }
  v7 = 24 * celem - 24;
  while ( 1 )
  {
    parray = this->m_stack._parray;
    if ( *(StackEntryType *)((char *)&this->m_stack._parray->type + v7) == AppLayout )
      break;
LABEL_12:
    v7 -= 24LL;
    if ( !--celem )
      goto LABEL_13;
  }
  if ( !v4 )
  {
    v14 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view1);
    ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                   *(IAppLayout **)((char *)&parray->appLayout.ptr_ + v7),
                                   &viewCount,
                                   &view1.ptr_,
                                   &view2.ptr_);
    v10 = ApplicationViewsFromLayout;
    if ( ApplicationViewsFromLayout < 0 )
    {
      v12 = 365;
      goto LABEL_17;
    }
    ptr = view1.ptr_;
    v3 = view2.ptr_;
    v5 = viewCount;
    goto LABEL_11;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, IApplicationView *))(**(_QWORD **)((char *)&parray->appLayout.ptr_ + v7)
                                                                   + 184LL))(
          *(IAppLayout **)((char *)&parray->appLayout.ptr_ + v7),
          ptr)
    && (v5 != 2
     || !(*(unsigned int (__fastcall **)(_QWORD, IApplicationView *))(**(_QWORD **)((char *)&parray->appLayout.ptr_ + v7)
                                                                    + 184LL))(
           *(IAppLayout **)((char *)&parray->appLayout.ptr_ + v7),
           v3))
    || (ApplicationViewsFromLayout = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                                       &this->m_stack,
                                       celem - 1),
        v10 = ApplicationViewsFromLayout,
        ApplicationViewsFromLayout >= 0) )
  {
LABEL_11:
    v4 = v14;
    goto LABEL_12;
  }
  v12 = 374;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    ApplicationViewsFromLayout);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view1);
  return v10;
}
