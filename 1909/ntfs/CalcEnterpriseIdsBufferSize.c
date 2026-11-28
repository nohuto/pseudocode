/*
 * XREFs of CalcEnterpriseIdsBufferSize @ 0x1C005D904
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x1C005E1E4 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     RtlUShortAdd @ 0x1C005CAB0 (RtlUShortAdd.c)
 */

NTSTATUS __fastcall CalcEnterpriseIdsBufferSize(unsigned int a1, USHORT *a2, unsigned int *a3)
{
  USHORT *v4; // r11
  unsigned int v5; // ebx
  USHORT v6; // cx
  NTSTATUS result; // eax
  unsigned int v8; // r9d
  unsigned int v9; // r10d
  __int64 v10; // r11
  unsigned int v11; // ecx
  USHORT pusResult; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v4 = a2;
  if ( !a1 || !a2 )
    return 0;
  if ( 16 * (unsigned __int64)a1 > 0xFFFFFFFF )
    return -1073741675;
  v5 = 0;
  while ( 1 )
  {
    v6 = *v4;
    pusResult = 0;
    result = RtlUShortAdd(v6, 2u, &pusResult);
    if ( result < 0 )
      break;
    v11 = v8 + pusResult;
    if ( v11 < v8 )
      return -1073741675;
    ++v5;
    v4 = (USHORT *)(v10 + 16);
    if ( v5 >= v9 )
    {
      *a3 = v11;
      return 0;
    }
  }
  return result;
}
