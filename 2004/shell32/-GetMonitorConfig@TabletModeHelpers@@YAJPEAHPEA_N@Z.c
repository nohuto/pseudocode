/*
 * XREFs of ?GetMonitorConfig@TabletModeHelpers@@YAJPEAHPEA_N@Z @ 0x18012B1EC
 * Callers:
 *     ?ShouldApplyTouchImprovement@TabletModeHelpers@@YA_NW4TouchImprovementSettings@1@@Z @ 0x1800CBE94 (-ShouldApplyTouchImprovement@TabletModeHelpers@@YA_NW4TouchImprovementSettings@1@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800B77A8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

__int64 __fastcall TabletModeHelpers::GetMonitorConfig(TabletModeHelpers *this, int *a2, bool *a3)
{
  int v3; // esi
  DISPLAYCONFIG_PATH_INFO *v6; // rbx
  DISPLAYCONFIG_MODE_INFO *v7; // rdi
  DISPLAYCONFIG_PATH_INFO *v8; // rcx
  DISPLAYCONFIG_MODE_INFO *v9; // rcx
  LONG DisplayConfigBufferSizes; // eax
  int v11; // r14d
  UINT32 v12; // eax
  int v13; // eax
  LONG v14; // eax
  UINT32 numPathArrayElements; // [rsp+30h] [rbp-20h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+34h] [rbp-1Ch] BYREF
  DISPLAYCONFIG_PATH_INFO *pathArray; // [rsp+38h] [rbp-18h] BYREF
  DISPLAYCONFIG_MODE_INFO *modeInfoArray; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  *(_DWORD *)this = 0;
  *(_BYTE *)a2 = 0;
  v6 = 0LL;
  v7 = 0LL;
  do
  {
    if ( v6 )
    {
      v8 = v6;
      v6 = 0LL;
      CTContainer_PolicyLocalMem::DestroyMem(v8);
    }
    if ( v7 )
    {
      v9 = v7;
      v7 = 0LL;
      CTContainer_PolicyLocalMem::DestroyMem(v9);
    }
    DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(2u, &numPathArrayElements, &numModeInfoArrayElements);
    v11 = DisplayConfigBufferSizes;
    if ( DisplayConfigBufferSizes > 0 )
      v11 = (unsigned __int16)DisplayConfigBufferSizes | 0x80070000;
    if ( v11 >= 0 && numPathArrayElements )
    {
      v6 = 0LL;
      pathArray = 0LL;
      if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
      {
        v11 = -2147024362;
        continue;
      }
      v11 = CTLocalAllocPolicy::Alloc(
              (void *)numPathArrayElements,
              64,
              72LL * numPathArrayElements,
              (void **)&pathArray);
      if ( v11 < 0 )
        goto LABEL_15;
      v7 = 0LL;
      modeInfoArray = 0LL;
      if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
      {
        v11 = -2147024362;
LABEL_15:
        v6 = pathArray;
        continue;
      }
      v13 = CTLocalAllocPolicy::Alloc(
              (void *)numModeInfoArrayElements,
              64,
              (unsigned __int64)numModeInfoArrayElements << 6,
              (void **)&modeInfoArray);
      v7 = modeInfoArray;
      v11 = v13;
      v6 = pathArray;
      if ( v13 >= 0 )
      {
        v14 = QueryDisplayConfig(2u, &numPathArrayElements, pathArray, &numModeInfoArrayElements, modeInfoArray, 0LL);
        v11 = v14;
        if ( v14 > 0 )
          v11 = (unsigned __int16)v14 | 0x80070000;
      }
    }
  }
  while ( v11 == -2147024774 );
  if ( v11 >= 0 )
  {
    v12 = numPathArrayElements;
    *(_DWORD *)this = numPathArrayElements;
    if ( v12 )
    {
      while ( v6[v3].targetInfo.outputTechnology != 0x80000000 )
      {
        if ( ++v3 >= numPathArrayElements )
          goto LABEL_26;
      }
      *(_BYTE *)a2 = 1;
    }
  }
LABEL_26:
  CTContainer_PolicyLocalMem::DestroyMem(v7);
  CTContainer_PolicyLocalMem::DestroyMem(v6);
  return (unsigned int)v11;
}
