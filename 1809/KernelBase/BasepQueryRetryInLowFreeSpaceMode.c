/*
 * XREFs of BasepQueryRetryInLowFreeSpaceMode @ 0x18008BE48
 * Callers:
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 * Callees:
 *     BasepCopyFileCallbackNew @ 0x1800BAF58 (BasepCopyFileCallbackNew.c)
 */

__int64 __fastcall BasepQueryRetryInLowFreeSpaceMode(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax

  result = 0LL;
  if ( (_DWORD)a3 == 112 && a1 && !*(_QWORD *)(a1 + 144) )
  {
    if ( *(_QWORD *)(a1 + 152) )
    {
      *(_QWORD *)(a1 + 64) = a5;
      *(_QWORD *)(a1 + 72) = a6;
      *(_DWORD *)(a1 + 48) = 4;
      *(_DWORD *)(a1 + 52) = 6;
      *(_DWORD *)(a1 + 92) = 112;
      *(_DWORD *)(a1 + 24) = 112;
      *(_QWORD *)(a1 + 56) = a4;
      return BasepCopyFileCallbackNew(a1, 112LL, a3, a4);
    }
    else
    {
      return 1LL;
    }
  }
  return result;
}
