/*
 * XREFs of _lambda_a32dbabbfc6b0364fbf3531478a147ca_::operator() @ 0x1802A9710
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a32dbabbfc6b0364fbf3531478a147ca__&___ptr64_::Run @ 0x1802AA860 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a32dbabbfc6b0364fbf3531478a147ca__-___ptr64.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016016C (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?CalculatePointFromRect@JointResize@@AEAA?AUtagPOINT@@UtagRECT@@@Z @ 0x1802A9A40 (-CalculatePointFromRect@JointResize@@AEAA-AUtagPOINT@@UtagRECT@@@Z.c)
 *     ?CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z @ 0x1802A9C50 (-CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z.c)
 *     ?InitDropFeedback@JointResize@@AEAAJH@Z @ 0x1802A9E9C (-InitDropFeedback@JointResize@@AEAAJH@Z.c)
 *     ?InitDropFeedback@JointResize@JointResizeTelemetry@@QEAAXXZ @ 0x1802AA11C (-InitDropFeedback@JointResize@JointResizeTelemetry@@QEAAXXZ.c)
 *     ?UpdateDropFeedback@JointResize@@AEAAJUtagRECT@@@Z @ 0x1802AAC54 (-UpdateDropFeedback@JointResize@@AEAAJUtagRECT@@@Z.c)
 *     ?UpdateGhostDivider@JointResize@@AEAAXUtagPOINT@@@Z @ 0x1802AAD7C (-UpdateGhostDivider@JointResize@@AEAAXUtagPOINT@@@Z.c)
 *     ?UpdateSizeConstraints@JointResize@@AEAAXUtagSIZE@@0@Z @ 0x1802AADA0 (-UpdateSizeConstraints@JointResize@@AEAAXUtagSIZE@@0@Z.c)
 */

__int64 __fastcall lambda_a32dbabbfc6b0364fbf3531478a147ca_::operator()(const tagPOINT **a1, int a2)
{
  JointResize *v3; // rcx
  HRESULT inited; // edi
  unsigned int v6; // edx
  JointResize *v7; // rcx
  JointResize *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // r9
  tagPOINT v11; // rcx
  JointResize *v12; // rcx
  bool v13; // sf
  JointResize *v14; // rax
  HRESULT v15; // eax
  unsigned int v16; // edx
  tagRECT v17; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IWin32ApplicationView> win32AppView; // [rsp+60h] [rbp+20h] BYREF
  tagSIZE maxSize; // [rsp+68h] [rbp+28h] BYREF
  tagSIZE minSize; // [rsp+70h] [rbp+30h] BYREF

  v3 = (JointResize *)*a1;
  if ( !v3->m_sizing )
    return 2147947423LL;
  inited = JointResize::InitDropFeedback(v3, a2);
  if ( inited >= 0 )
  {
    JointResizeTelemetry::JointResize::InitDropFeedback((JointResizeTelemetry::JointResize *)&(*a1)[54]);
    v7 = (JointResize *)*a1;
    v17 = (tagRECT)*((_OWORD *)a1 + 1);
    inited = JointResize::UpdateDropFeedback(v7, &v17);
    if ( inited < 0 )
    {
      v6 = 244;
      goto LABEL_5;
    }
    v8 = (JointResize *)*a1;
    v17 = (tagRECT)*((_OWORD *)a1 + 1);
    v9 = (_QWORD *)JointResize::CalculatePointFromRect(v8, (const tagRECT *)&maxSize);
    *(_QWORD *)(v10 + 280) = *v9;
    v11 = (*a1)[21];
    if ( v11 )
    {
      (*(void (__fastcall **)(tagPOINT))(**(_QWORD **)&v11 + 40LL))(v11);
      JointResize::UpdateGhostDivider((JointResize *)*a1, (*a1)[35]);
    }
    else
    {
      JointResize::CreateGhostDivider(
        (JointResize *)*a1,
        Solidify,
        (const GhostDividerPlacement)(*((_DWORD *)a1 + 8) != 10));
    }
    v12 = (JointResize *)*a1;
    win32AppView.ptr_ = 0LL;
    v13 = (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(
                 &v12->m_secondaryView,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWin32ApplicationView> >)&win32AppView) < 0;
    v14 = (JointResize *)*a1;
    if ( v13 )
    {
      v15 = v14->m_secondaryView.ptr_->GetSizeConstraints(
              v14->m_secondaryView.ptr_,
              v14->m_monitor.ptr_,
              &minSize,
              &maxSize);
      inited = v15;
      if ( v15 < 0 )
      {
        v16 = 274;
        goto LABEL_16;
      }
      JointResize::UpdateSizeConstraints((JointResize *)*a1, minSize, maxSize);
    }
    else
    {
      v14->m_sizeQueried = 1;
      v15 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&(*a1)[25] + 280LL))(*(_QWORD *)&(*a1)[25]);
      inited = v15;
      if ( v15 < 0 )
      {
        v16 = 267;
LABEL_16:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v16,
          "shell\\twinui\\jointresize\\lib\\jointresize.cpp",
          v15);
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&win32AppView);
        return (unsigned int)inited;
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&(*a1)[27] + 24LL))(*(_QWORD *)&(*a1)[27]);
    inited = 0;
    goto LABEL_19;
  }
  v6 = 242;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", inited);
  return (unsigned int)inited;
}
