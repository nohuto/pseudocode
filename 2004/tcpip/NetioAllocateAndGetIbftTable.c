/*
 * XREFs of NetioAllocateAndGetIbftTable @ 0x1C0132234
 * Callers:
 *     WfpAleValidateISCSIEndPoint @ 0x1C01330F4 (WfpAleValidateISCSIEndPoint.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C018ED74 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C01981A4 (Ipv6pConfigureIscsiInterface.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007E318 (IN6_IS_ADDR_V4MAPPED.c)
 */

__int64 __fastcall NetioAllocateAndGetIbftTable(__int64 a1, int a2, _QWORD *a3, _DWORD *a4, __int16 a5)
{
  char *v5; // rbx
  int v7; // esi
  char *PoolWithTag; // rax
  int AllParameters; // eax
  int v13; // edi
  __int64 result; // rax

  v5 = 0LL;
  v7 = 0;
  while ( 1 )
  {
    if ( v5 )
      ExFreePoolWithTag(v5, 0);
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(54 * v7 + 102), 0x2074654Eu);
    v5 = PoolWithTag;
    if ( !PoolWithTag )
      break;
    AllParameters = NsiGetAllParameters(4LL, 0LL, 0LL, a1, a2, PoolWithTag, 54 * v7 + 102, 0LL, 0, 0LL, 0);
    v13 = AllParameters;
    if ( AllParameters < 0 )
      goto LABEL_13;
    if ( AllParameters == 261 )
      ++v7;
    if ( (a5 == 2) != IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v5 + 6)) )
    {
      v13 = -1073741275;
LABEL_12:
      if ( v13 >= 0 )
        goto LABEL_16;
LABEL_13:
      ExFreePoolWithTag(v5, 0);
      goto LABEL_15;
    }
    if ( v13 != 261 )
      goto LABEL_12;
  }
  v13 = -1073741670;
LABEL_15:
  v5 = 0LL;
  v7 = 0;
LABEL_16:
  *a4 = v7;
  result = (unsigned int)v13;
  *a3 = v5;
  return result;
}
