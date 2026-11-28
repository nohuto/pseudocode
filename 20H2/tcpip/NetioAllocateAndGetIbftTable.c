/*
 * XREFs of NetioAllocateAndGetIbftTable @ 0x1C0132D04
 * Callers:
 *     WfpAleValidateISCSIEndPoint @ 0x1C0133BC4 (WfpAleValidateISCSIEndPoint.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C018FAF4 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0198ED4 (Ipv6pConfigureIscsiInterface.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C00867D8 (IN6_IS_ADDR_V4MAPPED.c)
 */

__int64 __fastcall NetioAllocateAndGetIbftTable(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4, __int16 a5)
{
  char *PoolWithTag; // rbx
  int v7; // esi
  int AllParameters; // eax
  int v10; // edi
  __int64 result; // rax

  PoolWithTag = 0LL;
  v7 = 0;
  while ( 1 )
  {
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(54 * v7 + 102), 0x2074654Eu);
    if ( !PoolWithTag )
      break;
    AllParameters = NsiGetAllParameters(4LL, 0LL);
    v10 = AllParameters;
    if ( AllParameters < 0 )
      goto LABEL_13;
    if ( AllParameters == 261 )
      ++v7;
    if ( (a5 == 2) != IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(PoolWithTag + 6)) )
    {
      v10 = -1073741275;
LABEL_12:
      if ( v10 >= 0 )
        goto LABEL_16;
LABEL_13:
      ExFreePoolWithTag(PoolWithTag, 0);
      goto LABEL_15;
    }
    if ( v10 != 261 )
      goto LABEL_12;
  }
  v10 = -1073741670;
LABEL_15:
  PoolWithTag = 0LL;
  v7 = 0;
LABEL_16:
  *a4 = v7;
  result = (unsigned int)v10;
  *a3 = PoolWithTag;
  return result;
}
