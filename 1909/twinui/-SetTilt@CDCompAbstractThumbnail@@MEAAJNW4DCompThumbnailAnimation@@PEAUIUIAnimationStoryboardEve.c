/*
 * XREFs of ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801ED050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800980F4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800983B0 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x18009841C (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009C3CC (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EE104 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetTilt(__int64 a1, double a2, unsigned int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v7; // r14
  int Storyboard; // edi
  struct IUIAnimationStoryboard2 *v9; // rbx
  struct IUIAnimationStoryboard2Vtbl *lpVtbl; // rdi
  __int64 v11; // rdx
  struct IUIAnimationStoryboard2 *v13[2]; // [rsp+48h] [rbp-39h] BYREF
  __int64 v14; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-21h] BYREF
  __int128 v16; // [rsp+70h] [rbp-11h] BYREF
  __int64 v17; // [rsp+80h] [rbp-1h]
  double v18; // [rsp+88h] [rbp+7h]

  v13[1] = (struct IUIAnimationStoryboard2 *)-2LL;
  v7 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v14,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  Storyboard = CDCompAbstractThumbnail::_EnsureTiltAnimationVariable(v7);
  if ( Storyboard >= 0 )
  {
    v13[0] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v13);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v7, (__int64 *)v13, a3, a4);
    if ( Storyboard >= 0 )
    {
      v16 = _xmm;
      v17 = 0LL;
      v18 = a2;
      v9 = v13[0];
      Storyboard = CDCompAbstractThumbnail::_AddTransition(
                     v7,
                     a3,
                     260LL,
                     v13[0],
                     *(struct IUIAnimationVariable2 **)(a1 + 512),
                     (double *)&v16,
                     4u);
      if ( Storyboard >= 0 )
      {
        lpVtbl = v9->lpVtbl;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
        Storyboard = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))lpVtbl->Schedule)(
                       v9,
                       v11,
                       0LL);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v13);
    if ( Storyboard >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 96LL))(*(_QWORD *)(a1 - 8), 0LL);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)Storyboard;
}
