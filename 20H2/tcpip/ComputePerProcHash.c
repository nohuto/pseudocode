/*
 * XREFs of ComputePerProcHash @ 0x1C00F1F48
 * Callers:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C0064944 (InsertEndpointToPerProcEndpointTable.c)
 *     InetAcquirePort @ 0x1C006FC78 (InetAcquirePort.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C00F3C78 (LookupEndpointFromPerProcEndpointTable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ComputePerProcHash(int a1, __int16 a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v4; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF
  __int16 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  v6 = a1;
  v3 = RtlCompute37Hash(0LL, &v6, 4LL);
  v4 = RtlCompute37Hash(v3, &v7, 2LL);
  return RtlCompute37Hash(v4, &v8, 8LL);
}
