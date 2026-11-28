/*
 * XREFs of ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x18007A3E0
 * Callers:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18007A2C4 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 * Callees:
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x18007A50C (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA?BUtagPOINT@@J@Z @ 0x18007A548 (-GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA-BUtagPOINT@@J@Z.c)
 *     floor @ 0x180106AEC (floor.c)
 */

__int64 __fastcall IconLayoutEngine::PhysicalToGridPositionOnWorkArea(
        IconLayoutEngine *a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5)
{
  float v9; // xmm1_4
  int v10; // edx
  float v11; // xmm7_4
  float v12; // xmm7_4
  __int64 result; // rax
  int v14; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+44h] [rbp+Ch]

  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  IconLayoutEngine::GetPhysicalIconOffsetForWorkArea(a1, (int)&v14);
  v9 = (float)(*a5 - *a3 - v14) / (float)(a3[4] * *((_DWORD *)a1 + 42) / 96);
  v10 = (unsigned __int64)(715827883LL * a3[4] * *((_DWORD *)a1 + 43)) >> 32;
  v11 = (float)(a5[1] - a3[1] - v15);
  *(float *)a2 = v9;
  v12 = v11 / (float)(int)(((unsigned int)v10 >> 31) + (v10 >> 4));
  *(float *)(a2 + 4) = v12;
  if ( (IconLayoutEngine::GetSetIconFlags(a1, 0LL) & 2) != 0 )
  {
    *(float *)a2 = (float)(int)floor(v9 + 0.5);
    *(float *)(a2 + 4) = (float)(int)floor(v12 + 0.5);
  }
  result = a2;
  *(_DWORD *)(a2 + 8) = a4;
  return result;
}
