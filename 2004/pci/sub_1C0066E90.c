/*
 * XREFs of sub_1C0066E90 @ 0x1C0066E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0066E90(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 result; // rax

  if ( a4 > 0x48u )
    return 3221225659LL;
  if ( a4 < 0x48u )
    return 3221225473LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_QWORD *)(a5 + 16) = sub_1C00016E0;
  *(_QWORD *)(a5 + 24) = sub_1C00016D0;
  *(_QWORD *)(a5 + 32) = DriverObject;
  *(_QWORD *)(a5 + 64) = sub_1C0066F00;
  result = 0LL;
  *(_DWORD *)a5 = 65608;
  return result;
}
