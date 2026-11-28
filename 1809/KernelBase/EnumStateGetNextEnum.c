/*
 * XREFs of EnumStateGetNextEnum @ 0x18004913C
 * Callers:
 *     EnumTableGetNextEnum @ 0x180049020 (EnumTableGetNextEnum.c)
 * Callees:
 *     EnumSubtreeStateCopyKeyInfo @ 0x180048884 (EnumSubtreeStateCopyKeyInfo.c)
 *     EnumSubtreeStateClear @ 0x180048928 (EnumSubtreeStateClear.c)
 *     EnumStateChooseNext @ 0x180049220 (EnumStateChooseNext.c)
 *     EnumStateSetLimits @ 0x180049394 (EnumStateSetLimits.c)
 */

__int64 __fastcall EnumStateGetNextEnum(
        _DWORD *a1,
        int a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        _DWORD *a7)
{
  _DWORD *v7; // rsi
  __int64 result; // rax
  void **v13; // rcx
  int v14; // ebx
  int v15; // [rsp+30h] [rbp-18h] BYREF
  int v16; // [rsp+34h] [rbp-14h] BYREF
  void **v17; // [rsp+38h] [rbp-10h] BYREF

  v7 = a7;
  *a7 = 1;
  result = EnumStateSetLimits((_DWORD)a1, a2, (unsigned int)&v16, (unsigned int)&v15, (__int64)&a7);
  if ( (int)result >= 0 )
  {
    result = EnumStateChooseNext((_DWORD)a1, a2, v16, v15, (_DWORD)a7, (__int64)&v17);
    if ( (int)result >= 0 )
    {
      if ( !a1[20] || !a1[98] )
        *v7 = 0;
      v13 = v17;
      a1[14] = a2;
      v14 = EnumSubtreeStateCopyKeyInfo((_QWORD **)v13, a3, a4, a5, a6);
      if ( v14 >= 0 )
        EnumSubtreeStateClear(v17);
      return (unsigned int)v14;
    }
  }
  return result;
}
