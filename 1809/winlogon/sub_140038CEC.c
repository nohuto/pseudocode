/*
 * XREFs of sub_140038CEC @ 0x140038CEC
 * Callers:
 *     sub_140038C44 @ 0x140038C44 (sub_140038C44.c)
 * Callees:
 *     sub_140038C6C @ 0x140038C6C (sub_140038C6C.c)
 */

__int64 __fastcall sub_140038CEC(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1;
  result = dword_1400AB118;
  if ( !dword_1400AB118 && dword_1400A976C == 0x80000000 )
  {
    LOBYTE(v2) = dword_1400AB118;
    _InterlockedCompareExchange(
      (volatile signed __int32 *)&dword_1400AB118,
      sub_140038C6C(61981883, 0LL, 2, 0, &v2) + 1,
      0);
    return (unsigned int)_InterlockedCompareExchange(&dword_1400A976C, (unsigned __int8)v2, 0x80000000);
  }
  return result;
}
