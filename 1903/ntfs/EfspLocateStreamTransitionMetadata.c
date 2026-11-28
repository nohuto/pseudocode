/*
 * XREFs of EfspLocateStreamTransitionMetadata @ 0x1C0260E44
 * Callers:
 *     EfspGetSetEfsInfo @ 0x1C0260408 (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C0260878 (EfspGetSetPFileInfo.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 *     EfspValidateStreamTransitionMetadata @ 0x1C026108C (EfspValidateStreamTransitionMetadata.c)
 */

__int64 __fastcall EfspLocateStreamTransitionMetadata(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 *a4,
        unsigned int *a5)
{
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rsi
  __int64 result; // rax

  if ( a2 < 0x48 )
  {
    v7 = 7643LL;
LABEL_8:
    EfspTraceLogAssert(a1, 6LL, v7, 3221227787LL);
    return 3221227787LL;
  }
  v8 = a2 + a1 - 24;
  v9 = *(unsigned int *)(v8 + 12);
  if ( (unsigned int)v9 >= a2 || (v10 = a2 - v9, a2 - (unsigned int)v9 < 0x48) )
  {
    v7 = 7657LL;
    goto LABEL_8;
  }
  v11 = a1 + v9;
  result = EfspValidateStreamTransitionMetadata(a1 + v9, v8, v10);
  if ( (int)result >= 0 )
  {
    *a3 = v11;
    *a4 = v8;
    *a5 = v10;
    return 0LL;
  }
  return result;
}
