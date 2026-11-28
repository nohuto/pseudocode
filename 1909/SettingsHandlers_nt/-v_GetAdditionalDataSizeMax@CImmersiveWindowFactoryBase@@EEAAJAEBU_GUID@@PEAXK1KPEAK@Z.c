/*
 * XREFs of ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1801E1D90
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180088CF4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@wil@@CAX_N.c)
 *     ?ULongAdd@@YAJKKPEAK@Z @ 0x1801DF9B8 (-ULongAdd@@YAJKKPEAK@Z.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
        CImmersiveWindowFactoryBase *this,
        const struct _GUID *a2,
        void *a3,
        __int64 a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // rdi
  int v8; // ecx
  int v9; // ebx
  int v10; // r10d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r10d
  __int64 v15; // r9
  int v16; // r10d
  __int64 v17; // r9

  v7 = a7;
  LODWORD(a7) = 16;
  *v7 = 0;
  v9 = ULongAdd(0x10u, 4, (unsigned int *)&a7);
  if ( v9 >= 0 )
  {
    v9 = ULongAdd((unsigned int)a7, v8 - 15, (unsigned int *)&a7);
    if ( v9 >= 0 )
    {
      v9 = ULongAdd((unsigned int)a7, v10, (unsigned int *)&a7);
      if ( v9 >= 0 )
      {
        v9 = ULongAdd((unsigned int)a7, v14, (unsigned int *)&a7);
        if ( v9 >= 0 )
        {
          if ( *(_BYTE *)(v15 + 136) )
            v9 = ULongAdd((unsigned int)a7, v16 + 3, (unsigned int *)&a7);
          if ( v9 >= 0 )
          {
            v9 = ULongAdd((unsigned int)a7, v16, (unsigned int *)&a7);
            if ( v9 >= 0 )
            {
              if ( *(_BYTE *)(v17 + 144) )
                v9 = ULongAdd((unsigned int)a7, 4, (unsigned int *)&a7);
            }
          }
        }
      }
      wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::ReportUsageToService(v12, v11, v13);
      if ( v9 >= 0 )
      {
        v9 = ULongAdd((unsigned int)a7, 4, (unsigned int *)&a7);
        if ( v9 >= 0 )
          *v7 = (unsigned int)a7;
      }
    }
  }
  return (unsigned int)v9;
}
