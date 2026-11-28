/*
 * XREFs of ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009E070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x18009841C (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009C3CC (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EE33C (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDCompAbstractThumbnail::SetOpacity(__int64 a1, double a2, unsigned int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v7; // rdi
  struct IUIAnimationStoryboard2 *v8; // rbx
  struct IUIAnimationStoryboard2 *v9; // rcx
  int v10; // eax
  unsigned int v11; // r14d
  struct IUIAnimationStoryboard2 *v12; // rcx
  int inited; // eax
  int Storyboard; // eax
  __int64 v16; // rdx
  struct IUIAnimationStoryboard2 *v17; // rbx
  struct IUIAnimationStoryboard2Vtbl *lpVtbl; // rdi
  __int64 v19; // rdx
  __int64 v20; // [rsp+50h] [rbp-20h]
  struct IUIAnimationStoryboard2 *v21; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  struct IUIAnimationStoryboard2 *v23; // [rsp+A0h] [rbp+30h] BYREF
  double v24; // [rsp+A8h] [rbp+38h] BYREF

  v24 = a2;
  v7 = (CDCompAbstractThumbnail *)(a1 - 24);
  v20 = a1 - 24;
  if ( a1 != 24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 - 24);
  v8 = (struct IUIAnimationStoryboard2 *)*((_QWORD *)v7 + 57);
  v23 = v8;
  if ( v8 )
    ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v8->lpVtbl->AddRef)(v8);
  v9 = v8;
  v21 = v8;
  if ( v8 )
  {
    ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v8->lpVtbl->AddRef)(v8);
    v9 = v8;
  }
  if ( v9 )
    ((void (__fastcall *)(struct IUIAnimationStoryboard2 *, GUID *))v9->lpVtbl->AddTransition)(v9, &GUID_NULL);
  if ( v8 )
    ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v8->lpVtbl->Release)(v8);
  if ( a3 )
  {
    inited = CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v7);
    if ( inited < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14E,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)inited);
  }
  if ( *(_QWORD *)(a1 + 496) )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v7, (__int64 *)&v23, a3, a4);
    v11 = Storyboard;
    if ( Storyboard >= 0 )
    {
      v17 = v23;
      Storyboard = CDCompAbstractThumbnail::_AddTransition(
                     v7,
                     a3,
                     2LL,
                     v23,
                     *(struct IUIAnimationVariable2 **)(a1 + 496),
                     &v24,
                     1u);
      v11 = Storyboard;
      if ( Storyboard >= 0 )
      {
        lpVtbl = v17->lpVtbl;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
        Storyboard = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))lpVtbl->Schedule)(
                       v17,
                       v19,
                       0LL);
        v11 = Storyboard;
        if ( Storyboard >= 0 )
        {
LABEL_31:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
          goto LABEL_15;
        }
        v16 = 347LL;
      }
      else
      {
        v16 = 346LL;
      }
    }
    else
    {
      v16 = 345LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)Storyboard);
    goto LABEL_31;
  }
  *(double *)(a1 + 552) = v24;
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 32LL))(*(_QWORD *)(a1 + 168));
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x154,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v10);
LABEL_15:
  v12 = v21;
  if ( v21 )
  {
    ((void (__fastcall *)(struct IUIAnimationStoryboard2 *, _QWORD))v21->lpVtbl->AddKeyframeAtOffset)(v21, 0LL);
    v12 = v21;
  }
  if ( v12 )
    ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v12->lpVtbl->Release)(v12);
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  return v11;
}
