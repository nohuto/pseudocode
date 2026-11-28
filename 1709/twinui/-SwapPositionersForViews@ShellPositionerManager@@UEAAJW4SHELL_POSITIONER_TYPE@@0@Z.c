/*
 * XREFs of ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x1803E0AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x18004AAF0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18004ADA8 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A21AC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x1803E08B8 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellPositionerManager::SwapPositionersForViews(
        ShellPositionerManager *this,
        SHELL_POSITIONER_TYPE oldPositionerType,
        SHELL_POSITIONER_TYPE newPositionerType)
{
  SHELL_POSITIONER_TYPE v3; // edi
  unsigned __int64 celemCapacity; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  const _GUID *v9; // rdx
  int v10; // ecx
  HRESULT Instance; // eax
  unsigned int v12; // edx
  unsigned int v13; // edi
  __int64 v14; // r14
  IObjectCollection *ptr; // rbx
  HRESULT v16; // eax
  HRESULT PositionerPriorityForView; // eax
  int v18; // esi
  IShellPositionerPriority *v19; // rbx
  HRESULT v20; // eax
  HRESULT v21; // eax
  int v22; // eax
  HRESULT v23; // r9d
  unsigned int v24; // edx
  HRESULT v25; // eax
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> positionerHandoffViewArray; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> viewArray; // [rsp+48h] [rbp-18h] BYREF
  __int64 v31; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int count; // [rsp+A0h] [rbp+40h] BYREF
  SHELL_POSITIONER_TYPE v34; // [rsp+B0h] [rbp+50h]
  Microsoft::WRL::ComPtr<IObjectCollection> viewCollection; // [rsp+B8h] [rbp+58h] BYREF

  v34 = newPositionerType;
  v31 = -2LL;
  v3 = newPositionerType;
  viewArray.ptr_ = 0LL;
  celemCapacity = this->_rgPublish._celemCapacity;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
  v7 = (*(__int64 (__fastcall **)(unsigned __int64, Microsoft::WRL::ComPtr<IObjectArray> *))(*(_QWORD *)celemCapacity
                                                                                           + 24LL))(
         celemCapacity,
         &viewArray);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x103u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v7);
    goto LABEL_33;
  }
  viewCollection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&viewCollection);
  Instance = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)&viewCollection.ptr_);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v12 = 262;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      Instance);
    goto LABEL_32;
  }
  Instance = viewCollection.ptr_->AddFromArray(viewCollection.ptr_, viewArray.ptr_);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v12 = 263;
    goto LABEL_9;
  }
  Instance = viewCollection.ptr_->GetCount(viewCollection.ptr_, &count);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v12 = 266;
    goto LABEL_9;
  }
  if ( !count )
    goto LABEL_25;
  v13 = count - 1;
  v14 = count;
  do
  {
    view.ptr_ = 0LL;
    ptr = viewCollection.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    v16 = ptr->GetAt(ptr, v13, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view.ptr_);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x10Fu,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        v16);
LABEL_21:
      v21 = viewCollection.ptr_->RemoveObjectAt(viewCollection.ptr_, v13);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x12Au,
          "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          v21);
      goto LABEL_23;
    }
    priority.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&priority);
    PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(
                                  (ShellPositionerManager *)((char *)this - 88),
                                  view.ptr_,
                                  &priority.ptr_);
    v18 = PositionerPriorityForView;
    if ( PositionerPriorityForView >= 0 )
    {
      v19 = priority.ptr_;
      if ( priority.ptr_->GetCurrentPositioner(priority.ptr_) != oldPositionerType )
      {
        v20 = viewCollection.ptr_->RemoveObjectAt(viewCollection.ptr_, v13);
        if ( v20 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x11Au,
            "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            v20);
      }
      v19->SwapPositioners(v19, oldPositionerType, v34);
      ShellPositionerManager::PersistPositionerPriority((ShellPositionerManager *)((char *)this - 88), view.ptr_);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x113u,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        PositionerPriorityForView);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&priority);
    if ( v18 < 0 )
      goto LABEL_21;
LABEL_23:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    --v13;
    --v14;
  }
  while ( v14 );
  v3 = v34;
LABEL_25:
  positionerHandoffViewArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&positionerHandoffViewArray);
  v22 = viewCollection.ptr_->QueryInterface(
          viewCollection.ptr_,
          &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
          (void **)&positionerHandoffViewArray);
  v8 = v22;
  if ( v22 < 0 )
  {
    v23 = v22;
    v24 = 304;
    goto LABEL_29;
  }
  v25 = ShellPositionerManager::PerformPositionerHandoff(
          (ShellPositionerManager *)((char *)this - 88),
          (IImmersiveMonitor *)positionerHandoffViewArray.ptr_,
          0LL,
          0LL,
          oldPositionerType,
          v3);
  v8 = v25;
  if ( v25 >= 0 )
  {
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x274u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v25);
    v23 = v8;
    v24 = 305;
LABEL_29:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v24,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v23);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&positionerHandoffViewArray);
LABEL_32:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&viewCollection);
LABEL_33:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
  return v8;
}
