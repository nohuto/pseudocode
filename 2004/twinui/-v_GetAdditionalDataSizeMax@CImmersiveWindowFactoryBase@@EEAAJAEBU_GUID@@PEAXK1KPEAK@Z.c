/*
 * XREFs of ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1803EDA80
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803ED84C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@details@wil@@QE.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
        CImmersiveWindowFactoryBase *this,
        const struct _GUID *a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int v7; // esi
  unsigned int v8; // edi
  signed int v9; // ebx
  unsigned int v10; // ecx

  *a7 = 0;
  v7 = -1;
  v8 = *((_BYTE *)this + 136) != 0 ? 28 : 24;
  if ( v8 < (*((_BYTE *)this + 136) != 0 ? 27 : 23) )
  {
    v8 = -1;
    v9 = -2147024362;
  }
  else
  {
    v9 = 0;
    if ( *((_BYTE *)this + 144) )
      v8 = *((_BYTE *)this + 136) != 0 ? 32 : 28;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LIACoreNavigationClient>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( v9 >= 0 )
  {
    v10 = v8 + 4;
    if ( v8 + 4 >= v8 )
      v7 = v8 + 4;
    v9 = v10 < v8 ? 0x80070216 : 0;
    if ( v10 >= v8 )
      *a7 = v7;
  }
  return (unsigned int)v9;
}
