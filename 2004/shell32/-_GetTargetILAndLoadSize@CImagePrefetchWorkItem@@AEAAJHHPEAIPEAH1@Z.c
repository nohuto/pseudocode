/*
 * XREFs of ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1802EC27C
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1802EA2A0 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x1802991C0 (-GetNextSnapUpSize@@YAHH@Z.c)
 *     ?GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z @ 0x1802992E8 (-GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x1802EBD68 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
        CImagePrefetchWorkItem *this,
        int a2,
        int a3,
        unsigned int *a4,
        int *a5,
        int *a6)
{
  int *v7; // r14
  int *v9; // rax
  int v10; // ecx
  int v11; // ecx
  int v12; // ebx
  int v13; // r8d
  int TargetImageList; // esi
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int NextSnapUpSize; // eax
  __int64 i; // rdi
  int v23; // [rsp+58h] [rbp+10h] BYREF

  *a4 = 0;
  v7 = a5;
  *a5 = -1;
  v9 = (int *)*((_QWORD *)this + 9);
  if ( v9 )
    v10 = *v9;
  else
    v10 = 0;
  v11 = v10 - 1;
  v12 = a2 - v11 * (int)(float)((float)((float)a2 * 0.00390625) * (float)*((int *)this + 33));
  v13 = a3 - v11 * (int)(float)((float)*((int *)this + 34) * (float)((float)a3 * 0.00390625));
  if ( v12 <= v13 )
    v12 = v13;
  if ( a6 )
    *a6 = v12;
  TargetImageList = GetTargetImageList(
                      (unsigned int)v12,
                      *((unsigned int *)this + 24),
                      *((struct IGangImageList **)this + 11),
                      (__int64)a4,
                      a4);
  if ( TargetImageList >= 0 )
  {
    TargetImageList = CImagePrefetchWorkItem::_GetChildILIconSize((struct IGangImageList **)this, *a4, &v23);
    if ( TargetImageList >= 0 )
    {
      if ( (v17 = v23, *v7 = v23, *((_DWORD *)this + 24) == 1) && v12 != v17 || v17 < v12 )
      {
        if ( v12 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 80) )
        {
          for ( i = 48LL; i < 96; i += 8LL )
          {
            NextSnapUpSize = *(_DWORD *)(i + Global_WindowsStorage_Untyped_rgshil(v19, v18));
            if ( NextSnapUpSize >= v12 )
              break;
          }
        }
        else
        {
          NextSnapUpSize = GetNextSnapUpSize((unsigned int)v12, v18);
          if ( *((_DWORD *)this + 36) > NextSnapUpSize )
            NextSnapUpSize = *((_DWORD *)this + 36);
        }
        *v7 = NextSnapUpSize;
      }
    }
  }
  return (unsigned int)TargetImageList;
}
