/*
 * XREFs of ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801D3790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801CD3B0 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1801CDDE4 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801D56C0 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801D5D30 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1801D6828 (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1801D6E20 (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::SetClip(__int64 a1, int *a2, int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v6; // r12
  __int64 v7; // rdi
  int Storyboard; // esi
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // r14d
  signed __int64 v12; // r15
  __int64 *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v17[2]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v18; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v19[16]; // [rsp+58h] [rbp-31h] BYREF
  float v20[4]; // [rsp+68h] [rbp-21h] BYREF
  double v21[4]; // [rsp+78h] [rbp-11h] BYREF

  v17[1] = -2LL;
  *(_QWORD *)&v21[0] = a4;
  LODWORD(v17[0]) = a3;
  v6 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v18,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  v7 = 0LL;
  Storyboard = 0;
  v9 = *(_QWORD *)(a1 + 160);
  if ( a2 )
  {
    if ( !v9 )
      Storyboard = CDCompAbstractThumbnail::_InitializeClip(v6);
    v11 = v9 != 0 ? LODWORD(v17[0]) : 0;
    if ( Storyboard >= 0 )
    {
      if ( v11 == 5 )
      {
        Storyboard = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 504) + 120LL))(
                       *(_QWORD *)(a1 + 504),
                       v20,
                       4LL);
        if ( Storyboard >= 0 )
        {
          v12 = (char *)a2 - (char *)v20;
          do
          {
            *(float *)((char *)v21 + v7 * 4) = (float)(*(_DWORD *)((char *)&v20[v7] + v12) - LODWORD(v20[v7]));
            ++v7;
          }
          while ( v7 < 4 );
          v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, double *, __int64))(**(_QWORD **)(a1 + 112) + 24LL))(
                  *(_QWORD *)(a1 + 112),
                  *(_QWORD *)(a1 + 504),
                  v21,
                  4LL);
          goto LABEL_12;
        }
      }
      else
      {
        Storyboard = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 112) + 32LL))(
                       *(_QWORD *)(a1 + 112),
                       v20,
                       4LL);
        if ( Storyboard >= 0 )
        {
          v17[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
          Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v6, v17, v11, *(_QWORD *)&v21[0]);
          if ( Storyboard >= 0 )
          {
            v21[0] = (float)((float)*a2 - v20[0]);
            v21[1] = (float)((float)a2[1] - v20[1]);
            v21[2] = (float)((float)a2[2] - v20[2]);
            v21[3] = (float)((float)a2[3] - v20[3]);
            v13 = (__int64 *)v17[0];
            Storyboard = CDCompAbstractThumbnail::_AddTransition(v6, v11, 0LL, v17[0], *(_QWORD *)(a1 + 504), v21, 4);
            if ( Storyboard >= 0 )
            {
              v14 = *v13;
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
              Storyboard = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v14 + 96))(v13, v15, 0LL);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
        }
      }
    }
  }
  else if ( v9 )
  {
    v10 = CDCompAbstractThumbnail::_RemoveClip(v6);
LABEL_12:
    Storyboard = v10;
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)Storyboard;
}
