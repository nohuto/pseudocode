/*
 * XREFs of CalcEnterpriseIdsBufferSize @ 0x1C005DA58
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x1C005E364 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     RtlUShortAdd @ 0x1C00509E8 (RtlUShortAdd.c)
 */

NTSTATUS __fastcall CalcEnterpriseIdsBufferSize(unsigned int a1, USHORT *a2, unsigned int *a3)
{
  USHORT *v4; // r10
  unsigned __int64 v5; // r9
  unsigned int v6; // ebx
  NTSTATUS result; // eax
  USHORT v8; // cx
  int v9; // r9d
  __int64 v10; // r10
  unsigned int v11; // r11d
  unsigned int v12; // ecx
  unsigned int v13; // edx
  int v14; // eax
  USHORT pusResult; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0;
  v4 = a2;
  if ( !a1 || !a2 )
    return 0;
  v5 = 16LL * a1;
  v6 = -1;
  if ( v5 <= 0xFFFFFFFF )
    v6 = 16 * a1;
  result = v5 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v5 <= 0xFFFFFFFF )
  {
    while ( 1 )
    {
      v8 = *v4;
      pusResult = 0;
      result = RtlUShortAdd(v8, 2u, &pusResult);
      if ( result < 0 )
        break;
      v12 = v6;
      v13 = v6 + pusResult;
      v14 = -1;
      if ( v13 >= v6 )
        v14 = v6 + pusResult;
      v6 = v14;
      result = v13 < v12 ? 0xC0000095 : 0;
      if ( v13 < v12 )
        break;
      v4 = (USHORT *)(v10 + 16);
      if ( v9 + 1 >= v11 )
      {
        *a3 = v6;
        return result;
      }
    }
  }
  return result;
}
