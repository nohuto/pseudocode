/*
 * XREFs of _UcxDefaultEndpointInitSetEventCallbacks @ 0x1C000C6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UcxDefaultEndpointInitSetEventCallbacks(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  a2[6] = a3[5];
  a2[7] = a3[1];
  a2[8] = a3[2];
  a2[9] = a3[3];
  a2[11] = a3[4];
  result = a3[6];
  a2[15] = result;
  return result;
}
