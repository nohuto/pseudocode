/*
 * XREFs of ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D084C
 * Callers:
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801CEC20 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801CF7A0 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801D1204 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_InitializeVariable@V_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_@@@Z @ 0x1800A8368 (--$_InitializeVariable@V_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ??$_InitializeVariable@V_lambda_862499b61e6b9d955eaf8ecd0954aa47_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_862499b61e6b9d955eaf8ecd0954aa47_@@@Z @ 0x1800A85DC (--$_InitializeVariable@V_lambda_862499b61e6b9d955eaf8ecd0954aa47_@@@CDCompAbstractThumbnail@@AEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_InitPositionAnimationVariables(
        CDCompAbstractThumbnail *this,
        __int64 a2,
        __int64 a3)
{
  __int64 *v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 *v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v18; // [rsp+60h] [rbp+20h] BYREF
  __int64 v19; // [rsp+68h] [rbp+28h] BYREF

  v4 = (__int64 *)((char *)this + 512);
  if ( !*((_QWORD *)this + 64) )
  {
    v19 = *((_QWORD *)this + 2);
    v5 = v19;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
    v18 = v5;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    v7 = *((_QWORD *)this + 14);
    if ( v7 )
    {
      *((_QWORD *)this + 14) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = *v4;
    if ( *v4 )
    {
      *v4 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_>(
           (__int64)this,
           (__int64)this + 544,
           v6,
           v4,
           (_QWORD *)this + 14,
           &v18);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32C,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
      return v10;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
  }
  v12 = (__int64 *)((char *)this + 496);
  if ( !*((_QWORD *)this + 62) )
  {
    v13 = *((_QWORD *)this + 9);
    v19 = v13;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v18 = v13;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v14 = *((_QWORD *)this + 15);
    if ( v14 )
    {
      *((_QWORD *)this + 15) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = *v12;
    if ( *v12 )
    {
      *v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v16 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_862499b61e6b9d955eaf8ecd0954aa47_>(
            (__int64)this,
            (__int64)this + 560,
            a3,
            (_QWORD *)this + 62,
            (_QWORD *)this + 15,
            &v18);
    v10 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x337,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      return v10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  return 0LL;
}
