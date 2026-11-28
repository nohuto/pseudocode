/*
 * XREFs of ?wil_details_FeatureDescriptors_SkipPadding@@YAPEBUwil_details_FeatureDescriptor@@_K@Z @ 0x18009C454
 * Callers:
 *     ?wil_details_FlushFeatureUsageCache@@YAXPEAX@Z @ 0x18009C480 (-wil_details_FlushFeatureUsageCache@@YAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

const IMAGE_DELAYLOAD_DESCRIPTOR *__fastcall wil_details_FeatureDescriptors_SkipPadding(
        const IMAGE_DELAYLOAD_DESCRIPTOR *a1)
{
  while ( 1 )
  {
    if ( a1 >= &wil_details_featureDescriptors_z )
      return 0LL;
    if ( *(_QWORD *)&a1->Attributes.AllAttributes )
      break;
    a1 = (const IMAGE_DELAYLOAD_DESCRIPTOR *)((char *)a1 + 8);
  }
  return a1;
}
