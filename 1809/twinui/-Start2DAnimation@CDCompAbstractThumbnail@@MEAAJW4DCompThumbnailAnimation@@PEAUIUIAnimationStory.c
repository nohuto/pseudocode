/*
 * XREFs of ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801D4A70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801CD3B0 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1801CDDE4 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x1801D5774 (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801D5D30 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D6504 (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D65EC (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801D6E64 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::Start2DAnimation(__int64 a1, unsigned int a2, __int64 a3)
{
  CDCompAbstractThumbnail *v6; // rdi
  int inited; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  __int64 *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v17; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v18[24]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 *v20; // [rsp+60h] [rbp+8h] BYREF

  v6 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v17,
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
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v11 = CDCompAbstractThumbnail::_CreateStoryboard(v6, &v20, a2, a3);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v13 = v20;
      CDCompAbstractThumbnail::_AddTransitionWithPVLValues(v6, a2, 1LL, v20, *(_QWORD *)(a1 + 472));
      CDCompAbstractThumbnail::_AddTransitionWithPVLValues(v6, a2, 2LL, v13, *(_QWORD *)(a1 + 496));
      v14 = *v13;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
      v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v14 + 96))(v13, v15, 0LL);
      v10 = v11;
      if ( v11 >= 0 )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        goto LABEL_12;
      }
      v12 = 671LL;
    }
    else
    {
      v12 = 668LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_11;
  }
  v9 = 659LL;
LABEL_5:
  wil::details::in1diag3::_Log_Hr(
    v8,
    (void *)v9,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)inited);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 496));
  CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v6);
  v10 = -2147024882;
LABEL_12:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v10;
}
