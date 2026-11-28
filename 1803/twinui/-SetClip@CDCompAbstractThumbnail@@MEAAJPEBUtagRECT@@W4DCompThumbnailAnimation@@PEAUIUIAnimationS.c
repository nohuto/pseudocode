/*
 * XREFs of ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004D560
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004A6A4 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x18004A7F4 (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18004AA70 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x18004E520 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ.c)
 *     ?GetAnimationData@CSwitchThumbnailDeviceManager@@UEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAPEAUTA_TRANSFORM@@PEAPEAUTA_TIMINGFUNCTION@@@Z @ 0x18004E5A0 (-GetAnimationData@CSwitchThumbnailDeviceManager@@UEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004E7B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___::GetOffsets @ 0x18004FDD0 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad9_ea_18004FDD0.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180050BEC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180050D38 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x18017A388 (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetClip(_QWORD *a1, unsigned int *a2, int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v4; // r13
  __int64 v8; // rbx
  int v9; // edi
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, float *, __int64); // rax
  int Offsets; // eax
  int Storyboard; // eax
  struct IUIAnimationStoryboard2 *v15; // rbx
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm2
  int v19; // edi
  __int64 v20; // rcx
  struct IUIAnimationVariable2 *v21; // r12
  __m128i v22; // xmm1
  int v23; // r15d
  __int64 (__fastcall *v24)(__int64, _QWORD, _QWORD, __int64 *, struct IUIAnimationStoryboard2 **); // rax
  int AnimationData; // eax
  CSwitchThumbnailDeviceManager *v26; // rcx
  void (*v27)(void); // rax
  __int64 v28; // rdx
  void (*v29)(void); // rax
  int v31; // eax
  signed __int64 v32; // r15
  __int64 i; // rdx
  __int64 v34; // [rsp+50h] [rbp-59h] BYREF
  CDCompAbstractThumbnail *v35; // [rsp+58h] [rbp-51h] BYREF
  _BYTE v36[16]; // [rsp+60h] [rbp-49h] BYREF
  struct IUIAnimationStoryboard2 *v37[2]; // [rsp+70h] [rbp-39h] BYREF
  float v38[4]; // [rsp+80h] [rbp-29h] BYREF
  double v39[4]; // [rsp+90h] [rbp-19h] BYREF

  v4 = (CDCompAbstractThumbnail *)(a1 - 3);
  v34 = a4;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v35,
    (struct CDCompAbstractThumbnail *)(a1 - 3));
  v8 = a1[20];
  v9 = 0;
  if ( !a2 )
  {
    if ( !v8 )
      goto LABEL_20;
    v31 = CDCompAbstractThumbnail::_RemoveClip(v4);
    goto LABEL_31;
  }
  if ( !v8 )
    v9 = CDCompAbstractThumbnail::_InitializeClip(v4);
  v10 = v8 != 0 ? a3 : 0;
  if ( v9 >= 0 )
  {
    if ( v10 != 5 )
    {
      v11 = a1[14];
      v12 = *(__int64 (__fastcall **)(__int64, float *, __int64))(*(_QWORD *)v11 + 32LL);
      if ( (char *)v12 == (char *)CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___::GetOffsets )
        Offsets = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___::GetOffsets(
                    v11,
                    v38,
                    4LL);
      else
        Offsets = v12(v11, v38, 4LL);
      v9 = Offsets;
      if ( Offsets >= 0 )
      {
        v37[0] = 0LL;
        Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v4, v37, v10, v34);
        v15 = v37[0];
        v9 = Storyboard;
        if ( Storyboard >= 0 )
        {
          v16 = _mm_cvtsi32_si128(*a2);
          v17 = _mm_cvtsi32_si128(a2[1]);
          v18 = _mm_cvtsi32_si128(a2[2]);
          v19 = 0;
          v34 = 0LL;
          v37[0] = 0LL;
          v20 = *((_QWORD *)v4 + 57);
          v21 = (struct IUIAnimationVariable2 *)a1[63];
          v39[0] = (float)(_mm_cvtepi32_ps(v16).m128_f32[0] - v38[0]);
          *(double *)v16.m128i_i64 = (float)(_mm_cvtepi32_ps(v17).m128_f32[0] - v38[1]);
          v22 = _mm_cvtsi32_si128(a2[3]);
          v23 = 0;
          v39[1] = *(double *)v16.m128i_i64;
          v39[2] = (float)(_mm_cvtepi32_ps(v18).m128_f32[0] - v38[2]);
          v39[3] = (float)(_mm_cvtepi32_ps(v22).m128_f32[0] - v38[3]);
          v24 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *, struct IUIAnimationStoryboard2 **))(*(_QWORD *)v20 + 72LL);
          if ( (char *)v24 == (char *)CSwitchThumbnailDeviceManager::GetAnimationData )
            AnimationData = CSwitchThumbnailDeviceManager::GetAnimationData(v20, v10, 0LL, &v34, v37);
          else
            AnimationData = v24(v20, v10, 0LL, &v34, v37);
          if ( AnimationData >= 0 )
          {
            v19 = *(_DWORD *)(v34 + 8);
            v23 = *(_DWORD *)(v34 + 12);
          }
          v9 = CDCompAbstractThumbnail::_AddTransition(
                 v4,
                 v19,
                 v23,
                 (struct TA_TIMINGFUNCTION *)v37[0],
                 v15,
                 v21,
                 v39,
                 4u,
                 0);
          if ( v9 >= 0 )
          {
            v26 = (CSwitchThumbnailDeviceManager *)a1[54];
            v27 = *(void (**)(void))(*(_QWORD *)v26 + 64LL);
            if ( (char *)v27 == (char *)CSwitchThumbnailDeviceManager::GetAnimationTime )
              CSwitchThumbnailDeviceManager::GetAnimationTime(v26);
            else
              v27();
            v9 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))v15->lpVtbl->Schedule)(
                   v15,
                   v28,
                   0LL);
          }
        }
        if ( v15 )
          ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v15->lpVtbl->Release)(v15);
      }
      goto LABEL_20;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(*(_QWORD *)a1[63] + 120LL))(a1[63], v38, 4LL);
    if ( v9 < 0 )
      goto LABEL_20;
    v32 = (char *)a2 - (char *)v38;
    for ( i = 0LL; i < 4; ++i )
      *(float *)((char *)v37 + i * 4) = (float)(*(_DWORD *)((char *)&v38[i] + v32) - LODWORD(v38[i]));
    v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IUIAnimationStoryboard2 **, __int64))(*(_QWORD *)a1[14]
                                                                                                + 24LL))(
            a1[14],
            a1[63],
            v37,
            4LL);
LABEL_31:
    v9 = v31;
  }
LABEL_20:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v36);
  if ( v35 )
  {
    v29 = *(void (**)(void))(*(_QWORD *)v35 + 16LL);
    if ( (char *)v29 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v35);
    else
      v29();
  }
  return (unsigned int)v9;
}
