/*
 * XREFs of ?TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z @ 0x18047DCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OutputTechPriority@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x18047DC04 (-OutputTechPriority@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z.c)
 */

__int64 __fastcall TargetInfoSort(const _TargetInfo *p1, const _TargetInfo *p2, __int64 __formal)
{
  DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY outputTechnology; // eax
  unsigned int v4; // r9d
  int v5; // eax
  unsigned int v6; // edx
  int v7; // r8d

  outputTechnology = p1->outputTechnology;
  if ( outputTechnology == p2->outputTechnology )
  {
    return p1->id < p2->id ? -1 : 1;
  }
  else
  {
    OutputTechPriority(outputTechnology);
    v5 = OutputTechPriority(v4);
    v6 = 1;
    if ( v7 < v5 )
      return (unsigned int)-1;
  }
  return v6;
}
