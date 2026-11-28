/*
 * XREFs of ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x18000F630
 * Callers:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18000F758 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 * Callees:
 *     ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA?BUtagPOINT@@J@Z @ 0x18000F5CC (-GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA-BUtagPOINT@@J@Z.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x18000F870 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     floor_0 @ 0x1800ECC12 (floor_0.c)
 */

__int64 __fastcall IconLayoutEngine::PhysicalToGridPositionOnWorkArea(
        IconLayoutEngine *a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5)
{
  int v6; // r8d
  float v10; // xmm1_4
  int v11; // edx
  float v12; // xmm7_4
  float v13; // xmm7_4
  __int64 result; // rax
  int v15; // [rsp+40h] [rbp+8h] BYREF
  int v16; // [rsp+44h] [rbp+Ch]

  v6 = a3[4];
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  IconLayoutEngine::GetPhysicalIconOffsetForWorkArea(a1, (__int64)&v15, v6);
  v10 = (float)(*a5 - *a3 - v15) / (float)(a3[4] * *((_DWORD *)a1 + 42) / 96);
  v11 = (unsigned __int64)(715827883LL * a3[4] * *((_DWORD *)a1 + 43)) >> 32;
  v12 = (float)(a5[1] - a3[1] - v16);
  *(float *)a2 = v10;
  v13 = v12 / (float)(int)(((unsigned int)v11 >> 31) + (v11 >> 4));
  *(float *)(a2 + 4) = v13;
  if ( (IconLayoutEngine::GetSetIconFlags(a1, 0LL) & 2) != 0 )
  {
    *(float *)a2 = (float)(int)floor_0(v10 + 0.5);
    *(float *)(a2 + 4) = (float)(int)floor_0(v13 + 0.5);
  }
  result = a2;
  *(_DWORD *)(a2 + 8) = a4;
  return result;
}
