/*
 * XREFs of ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800981D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800980F4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800983B0 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x18009841C (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009C3CC (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x18009CCFC (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1801EEB08 (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::SetClip(__int64 a1, int *a2, int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v7; // r12
  __int64 v8; // rdi
  int Storyboard; // esi
  __int64 v10; // r15
  unsigned int v11; // r15d
  __int64 *v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rdx
  int v16; // eax
  signed __int64 v17; // rbx
  __int64 v18[2]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v19; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v20[16]; // [rsp+58h] [rbp-31h] BYREF
  float v21[4]; // [rsp+68h] [rbp-21h] BYREF
  double v22[4]; // [rsp+78h] [rbp-11h] BYREF

  v18[1] = -2LL;
  *(_QWORD *)&v22[0] = a4;
  v7 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v19,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  v8 = 0LL;
  Storyboard = 0;
  if ( !a2 )
  {
    if ( !*(_QWORD *)(a1 + 160) )
      goto LABEL_11;
    v16 = CDCompAbstractThumbnail::_RemoveClip(v7);
    goto LABEL_18;
  }
  v10 = *(_QWORD *)(a1 + 160);
  if ( !v10 )
    Storyboard = CDCompAbstractThumbnail::_InitializeClip(v7);
  v11 = v10 != 0 ? a3 : 0;
  if ( Storyboard >= 0 )
  {
    if ( v11 != 5 )
    {
      Storyboard = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 112) + 32LL))(
                     *(_QWORD *)(a1 + 112),
                     v21,
                     4LL);
      if ( Storyboard >= 0 )
      {
        v18[0] = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v18);
        Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v7, v18, v11, *(_QWORD *)&v22[0]);
        if ( Storyboard >= 0 )
        {
          v22[0] = (float)((float)*a2 - v21[0]);
          v22[1] = (float)((float)a2[1] - v21[1]);
          v22[2] = (float)((float)a2[2] - v21[2]);
          v22[3] = (float)((float)a2[3] - v21[3]);
          v12 = (__int64 *)v18[0];
          Storyboard = CDCompAbstractThumbnail::_AddTransition(v7, v11, 0LL, v18[0], *(_QWORD *)(a1 + 504), v22, 4);
          if ( Storyboard >= 0 )
          {
            v13 = *v12;
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
            Storyboard = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v13 + 96))(v12, v14, 0LL);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v18);
      }
      goto LABEL_11;
    }
    Storyboard = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 504) + 120LL))(
                   *(_QWORD *)(a1 + 504),
                   v21,
                   4LL);
    if ( Storyboard < 0 )
      goto LABEL_11;
    v17 = (char *)a2 - (char *)v21;
    do
    {
      *(float *)((char *)v22 + v8 * 4) = (float)(*(_DWORD *)((char *)&v21[v8] + v17) - LODWORD(v21[v8]));
      ++v8;
    }
    while ( v8 < 4 );
    v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, double *, __int64))(**(_QWORD **)(a1 + 112) + 24LL))(
            *(_QWORD *)(a1 + 112),
            *(_QWORD *)(a1 + 504),
            v22,
            4LL);
LABEL_18:
    Storyboard = v16;
  }
LABEL_11:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)Storyboard;
}
