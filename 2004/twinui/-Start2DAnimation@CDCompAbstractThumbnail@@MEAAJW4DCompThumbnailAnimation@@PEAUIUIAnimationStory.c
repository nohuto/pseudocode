/*
 * XREFs of ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801CF7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800A468C (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A4958 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A8970 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x1801CFE7C (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D0750 (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D084C (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801D0F7C (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::Start2DAnimation(__int64 a1, unsigned int a2, __int64 a3)
{
  CDCompAbstractThumbnail *v6; // rdi
  int inited; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  int Storyboard; // eax
  __int64 v13; // rdx
  __int64 *v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v18; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v19[24]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 *v21; // [rsp+60h] [rbp+8h] BYREF

  v6 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v18,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables(v6);
  v8 = retaddr;
  if ( inited >= 0 )
  {
    inited = CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v6);
    v8 = retaddr;
    if ( inited < 0 )
    {
      v9 = 660LL;
      goto LABEL_5;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v6, (__int64 *)&v21, a2, a3);
    v11 = Storyboard;
    if ( Storyboard >= 0 )
    {
      v14 = v21;
      CDCompAbstractThumbnail::_AddTransitionWithPVLValues(v6, a2, 1LL, v21, *(_QWORD *)(a1 + 472));
      CDCompAbstractThumbnail::_AddTransitionWithPVLValues(v6, a2, 2LL, v14, *(_QWORD *)(a1 + 496));
      v15 = *v14;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
      Storyboard = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v15 + 96))(v14, v16, 0LL);
      v11 = Storyboard;
      if ( Storyboard >= 0 )
      {
LABEL_13:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
        goto LABEL_14;
      }
      v13 = 671LL;
    }
    else
    {
      v13 = 668LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)Storyboard);
    goto LABEL_13;
  }
  v9 = 659LL;
LABEL_5:
  wil::details::in1diag3::_Log_Hr(
    v8,
    (void *)v9,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)inited);
  v10 = *(_QWORD *)(a1 + 496);
  if ( v10 )
  {
    *(_QWORD *)(a1 + 496) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v6);
  v11 = -2147024882;
LABEL_14:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v11;
}
