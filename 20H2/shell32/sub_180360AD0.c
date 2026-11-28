/*
 * XREFs of sub_180360AD0 @ 0x180360AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803611C4 @ 0x1803611C4 (sub_1803611C4.c)
 *     sub_180365DAC @ 0x180365DAC (sub_180365DAC.c)
 */

__int64 __fastcall sub_180360AD0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  result = sub_180365DAC(*(_QWORD *)(a1 + 24), a2, &v5);
  if ( (int)result >= 0 )
  {
    result = sub_1803611C4(v5, a3 + 1);
    *a3 = 0;
  }
  return result;
}
