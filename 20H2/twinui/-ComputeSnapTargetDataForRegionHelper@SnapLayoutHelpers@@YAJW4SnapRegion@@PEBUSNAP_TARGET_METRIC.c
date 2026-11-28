/*
 * XREFs of ?ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x18038AB90
 * Callers:
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x18038AA6C (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ @ 0x180385588 (-Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ.c)
 */

__int64 __fastcall SnapLayoutHelpers::ComputeSnapTargetDataForRegionHelper(int a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // r11d
  unsigned int v11; // ebx
  float v13; // xmm7_4
  float v14; // xmm8_4
  float v15; // xmm9_4
  float v16; // xmm5_4
  float v17; // xmm10_4
  float v18; // xmm6_4
  float v19; // xmm3_4
  float v20; // xmm4_4
  float v21; // xmm11_4
  float v22; // xmm12_4
  int v23; // r8d
  float v24; // xmm10_4
  float v25; // xmm2_4
  int v26; // edx
  __m128i v27; // xmm11
  float v28; // xmm9_4
  float v29; // xmm2_4
  float v30; // xmm0_4
  float v31; // xmm1_4
  __int128 v32; // [rsp+28h] [rbp-59h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  SnapLayoutHelpers::SNAP_TARGET_DATA::Reset((SnapLayoutHelpers::SNAP_TARGET_DATA *)a4);
  v8 = *a3;
  v32 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v8 + 88))(a3, &v32);
  v10 = 0;
  v11 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33A,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v9);
    return v11;
  }
  v13 = (float)(int)v32;
  v14 = (float)SDWORD1(v32);
  v15 = (float)(int)v32;
  v16 = (float)(int)v32;
  v17 = (float)SDWORD1(v32);
  v18 = (float)SDWORD1(v32);
  v19 = (float)SDWORD2(v32);
  v20 = (float)SHIDWORD(v32);
  v21 = (float)SDWORD2(v32);
  v22 = (float)SHIDWORD(v32);
  switch ( a1 )
  {
    case 0:
      return (unsigned int)-2147467259;
    case 1:
      v26 = DWORD2(v32) - v32;
      v17 = (float)SDWORD1(v32);
      v18 = (float)SDWORD1(v32);
      v27 = _mm_cvtsi32_si128((int)v32 + *(_DWORD *)a2);
      v22 = (float)(DWORD1(v32) + *(_DWORD *)(a2 + 4));
      v20 = (float)((float)(HIDWORD(v32) - DWORD1(v32)) * *(float *)(a2 + 12)) + v14;
      goto LABEL_22;
    case 2:
      v30 = (float)*(int *)(a2 + 32);
      v31 = (float)(DWORD2(v32) - v32) * *(float *)(a2 + 40);
      v25 = 0.0;
      v17 = v14 + 0.0;
      v20 = (float)((float)(HIDWORD(v32) - DWORD1(v32)) * *(float *)(a2 + 44)) + v14;
      v15 = v30 + v13;
      v18 = v14 + 0.0;
      v21 = v19 - v30;
      v22 = (float)(DWORD1(v32) + *(_DWORD *)(a2 + 36)) - 0.0;
      v16 = v31 + v13;
      v19 = v19 - v31;
      goto LABEL_14;
    case 3:
      v17 = (float)SDWORD1(v32);
      v21 = (float)SDWORD2(v32);
      v18 = (float)SDWORD1(v32);
      v16 = v19 - (float)((float)(DWORD2(v32) - v32) * *(float *)(a2 + 8));
      v15 = (float)(DWORD2(v32) - *(_DWORD *)a2);
      v20 = (float)((float)(HIDWORD(v32) - DWORD1(v32)) * *(float *)(a2 + 12)) + v14;
      v22 = (float)(DWORD1(v32) + *(_DWORD *)(a2 + 4));
      break;
    case 4:
      v23 = HIDWORD(v32) - DWORD1(v32);
      v24 = (float)*(int *)(a2 + 16);
      v21 = v19 - 0.0;
      v22 = v20 - v24;
      v19 = v19 - 0.0;
      v15 = (float)(DWORD2(v32) - *(_DWORD *)(a2 + 20)) + 0.0;
      v16 = (float)((float)SDWORD2(v32) - (float)((float)(DWORD2(v32) - v32) * *(float *)(a2 + 28))) + 0.0;
      goto LABEL_13;
    case 5:
      v21 = (float)SDWORD2(v32);
      v22 = (float)SHIDWORD(v32);
      v15 = (float)(DWORD2(v32) - *(_DWORD *)a2);
      v16 = v19 - (float)((float)(DWORD2(v32) - v32) * *(float *)(a2 + 8));
      v17 = (float)(HIDWORD(v32) - *(_DWORD *)(a2 + 4));
      v18 = v20 - (float)((float)(HIDWORD(v32) - DWORD1(v32)) * *(float *)(a2 + 12));
      break;
    case 6:
      v28 = (float)*(int *)(a2 + 32);
      v21 = v19 - v28;
      v15 = v28 + v13;
      v29 = (float)(DWORD2(v32) - v32) * *(float *)(a2 + 40);
      v22 = v20 - 0.0;
      v19 = v19 - v29;
      v17 = (float)(HIDWORD(v32) - *(_DWORD *)(a2 + 36)) + 0.0;
      v16 = v29 + v13;
      v20 = v20 - 0.0;
      v18 = (float)((float)SHIDWORD(v32) - (float)((float)(HIDWORD(v32) - DWORD1(v32)) * *(float *)(a2 + 44))) + 0.0;
      break;
    case 7:
      v22 = (float)SHIDWORD(v32);
      v26 = DWORD2(v32) - v32;
      v17 = (float)(HIDWORD(v32) - *(_DWORD *)(a2 + 4));
      v27 = _mm_cvtsi32_si128((int)v32 + *(_DWORD *)a2);
      v18 = v20 - (float)((float)(HIDWORD(v32) - DWORD1(v32)) * *(float *)(a2 + 12));
LABEL_22:
      v16 = (float)(int)v32;
      LODWORD(v21) = _mm_cvtepi32_ps(v27).m128_u32[0];
      v15 = (float)(int)v32;
      v19 = (float)((float)v26 * *(float *)(a2 + 8)) + v13;
      break;
    case 8:
      v15 = v13 + 0.0;
      v23 = HIDWORD(v32) - DWORD1(v32);
      v16 = v13 + 0.0;
      v22 = v20 - (float)*(int *)(a2 + 16);
      v24 = (float)*(int *)(a2 + 16);
      v21 = (float)(v32 + *(_DWORD *)(a2 + 20)) - 0.0;
      v19 = (float)((float)((float)(DWORD2(v32) - v32) * *(float *)(a2 + 28)) + v13) - 0.0;
LABEL_13:
      v17 = v24 + v14;
      v25 = (float)v23 * *(float *)(a2 + 24);
      v18 = v25 + v14;
LABEL_14:
      v20 = v20 - v25;
      break;
  }
  *(_DWORD *)a4 = a1;
  LODWORD(v32) = (int)v15;
  DWORD1(v32) = (int)v17;
  DWORD2(v32) = (int)v21;
  HIDWORD(v32) = (int)v22;
  *(_OWORD *)(a4 + 20) = v32;
  LODWORD(v32) = (int)v16;
  DWORD1(v32) = (int)v18;
  DWORD2(v32) = (int)v19;
  HIDWORD(v32) = (int)v20;
  *(_OWORD *)(a4 + 4) = v32;
  return v10;
}
