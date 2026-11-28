/*
 * XREFs of NetioAllocateAndGetIbftTable @ 0x1C00B41A0
 * Callers:
 *     Ipv4pConfigureIscsiInterface @ 0x1C00B4054 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C00B40F0 (Ipv6pConfigureIscsiInterface.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C015ED18 (WfpAleValidateISCSIEndPoint.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009A3AC (IN6_IS_ADDR_V4MAPPED.c)
 */

__int64 __fastcall NetioAllocateAndGetIbftTable(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4, __int16 a5)
{
  char *PoolWithTag; // rbx
  int v7; // esi
  int AllParameters; // edi
  __int64 result; // rax

  PoolWithTag = 0LL;
  v7 = 0;
  while ( 1 )
  {
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(54 * v7 + 102), 0x2074654Eu);
    if ( !PoolWithTag )
    {
      AllParameters = -1073741670;
      goto LABEL_7;
    }
    AllParameters = NsiGetAllParameters(4LL, 0LL, 0LL);
    if ( AllParameters < 0 )
      goto LABEL_6;
    if ( AllParameters == 261 )
      ++v7;
    if ( (a5 == 2) != IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(PoolWithTag + 6)) )
      break;
    if ( AllParameters != 261 )
      goto LABEL_15;
  }
  AllParameters = -1073741275;
LABEL_15:
  if ( AllParameters < 0 )
  {
LABEL_6:
    ExFreePoolWithTag(PoolWithTag, 0);
LABEL_7:
    PoolWithTag = 0LL;
    v7 = 0;
  }
  *a4 = v7;
  result = (unsigned int)AllParameters;
  *a3 = PoolWithTag;
  return result;
}
