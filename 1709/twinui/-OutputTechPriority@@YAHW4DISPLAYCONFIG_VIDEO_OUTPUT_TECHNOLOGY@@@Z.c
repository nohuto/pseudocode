/*
 * XREFs of ?OutputTechPriority@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x18047DC04
 * Callers:
 *     ?TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z @ 0x18047DCD0 (-TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OutputTechPriority(unsigned int dvot)
{
  __int64 v1; // rax
  unsigned int v2; // edx
  __int64 result; // rax

  v1 = dvot;
  if ( (dvot & 0x7FFFFFFF) >= 0xF )
  {
    v2 = 11;
  }
  else
  {
    LODWORD(v1) = dvot & 0x7FFFFFFF;
    v2 = g_rgnOutputTechPriority[v1];
  }
  result = v2 + 20;
  if ( (dvot & 0x80000000) != 0 )
    return v2;
  return result;
}
