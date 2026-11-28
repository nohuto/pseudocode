/*
 * XREFs of sub_1800B9020 @ 0x1800B9020
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C7A0 @ 0x18007C7A0 (sub_18007C7A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800B9020(LPVOID lpMem)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)lpMem + 2) - 1);
  *((_DWORD *)lpMem + 2) = result;
  if ( (int)result <= 0 )
  {
    *(_QWORD *)lpMem = off_18059B0B8;
    sub_18007C7A0(*((volatile signed __int32 **)lpMem + 3));
    sub_180111ECC(lpMem);
    return 0LL;
  }
  return result;
}
