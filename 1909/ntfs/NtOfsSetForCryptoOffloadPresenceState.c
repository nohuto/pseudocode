/*
 * XREFs of NtOfsSetForCryptoOffloadPresenceState @ 0x1C0255C38
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C005B734 (EfspCanOffloadCrypto.c)
 *     EfspCryptoCheckForVetoCompletionRoutine @ 0x1C025BB10 (EfspCryptoCheckForVetoCompletionRoutine.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtOfsSetForCryptoOffloadPresenceState(volatile signed __int32 *a1, int a2, int a3)
{
  unsigned int v3; // edx
  unsigned int v4; // r9d
  int v5; // r8d
  int v6; // r8d
  __int64 result; // rax

  if ( a2 )
  {
    if ( a2 != 1 )
      return result;
    v3 = 0x2000000;
    v4 = 0x4000000;
  }
  else
  {
    v3 = 0x800000;
    v4 = 0x1000000;
  }
  if ( a3 )
  {
    v5 = a3 - 1;
    if ( !v5 )
    {
      if ( (*a1 & v4) != 0 )
        _InterlockedAnd(a1, ~v4);
LABEL_11:
      result = v3 & *a1;
      if ( (_DWORD)result != v3 )
        _InterlockedOr(a1, v3);
      return result;
    }
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        return result;
      if ( (v4 & *a1) != v4 )
        _InterlockedOr(a1, v4);
      goto LABEL_11;
    }
    if ( (v4 & *a1) != v4 )
      _InterlockedOr(a1, v4);
  }
  else if ( (*a1 & v4) != 0 )
  {
    _InterlockedAnd(a1, ~v4);
  }
  result = *(unsigned int *)a1;
  if ( ((unsigned int)result & v3) != 0 )
    _InterlockedAnd(a1, ~v3);
  return result;
}
