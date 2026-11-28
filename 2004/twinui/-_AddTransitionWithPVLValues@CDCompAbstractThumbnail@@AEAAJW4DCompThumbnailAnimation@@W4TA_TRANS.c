/*
 * XREFs of ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x1801CFE7C
 * Callers:
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801CF7A0 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800A7308 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_AddTransitionWithPVLValues(
        CDCompAbstractThumbnail *a1,
        __int64 a2,
        unsigned int a3,
        struct IUIAnimationStoryboard2 *a4,
        struct IUIAnimationVariable2 *a5)
{
  int v8; // edx
  unsigned int v9; // edi
  int v10; // r12d
  bool v11; // si
  int v12; // r13d
  unsigned int v13; // ebx
  struct IUIAnimationVariable2 *v14; // rbx
  struct TA_TIMINGFUNCTION *v16; // [rsp+50h] [rbp-30h] BYREF
  __int128 v17; // [rsp+58h] [rbp-28h] BYREF
  double v18[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+30h] BYREF

  v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64 *, struct TA_TIMINGFUNCTION **))(**((_QWORD **)a1 + 57) + 72LL))(
         *((_QWORD **)a1 + 57),
         a2,
         a3,
         &v19,
         &v16);
  if ( v8 >= 0 )
  {
    v9 = 0;
    v10 = *(_DWORD *)(v19 + 8);
    v11 = 1;
    v12 = *(_DWORD *)(v19 + 12);
    v17 = 0LL;
    *(_OWORD *)v18 = 0LL;
    v13 = a3 - 1;
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        v9 = 1;
        *(double *)&v17 = *(float *)(v19 + 24);
        v18[0] = *(float *)(v19 + 20);
      }
    }
    else
    {
      v9 = 2;
      *(double *)&v17 = *(float *)(v19 + 28);
      *((double *)&v17 + 1) = *(float *)(v19 + 32);
      v18[0] = *(float *)(v19 + 20);
      v18[1] = *(float *)(v19 + 24);
    }
    v14 = a5;
    if ( (*(_BYTE *)(v19 + 16) & 2) != 0 )
      v8 = CDCompAbstractThumbnail::_AddTransition(a1, 0, 0, 0LL, a4, a5, (double *const)&v17, v9, 0);
    else
      v11 = 0;
    if ( v8 >= 0 )
      return (unsigned int)CDCompAbstractThumbnail::_AddTransition(a1, v10, v12, v16, a4, v14, v18, v9, v11);
  }
  return (unsigned int)v8;
}
