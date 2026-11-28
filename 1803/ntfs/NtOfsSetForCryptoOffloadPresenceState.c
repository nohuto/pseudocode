/*
 * XREFs of NtOfsSetForCryptoOffloadPresenceState @ 0x1C02213D4
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C0056378 (EfspCanOffloadCrypto.c)
 *     EfspCryptoCheckForVetoCompletionRoutine @ 0x1C0226F00 (EfspCryptoCheckForVetoCompletionRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall NtOfsSetForCryptoOffloadPresenceState(volatile signed __int32 *a1, int a2, int a3)
{
  unsigned int v3; // edx
  unsigned int v4; // r9d
  int v5; // r8d
  int v6; // r8d

  if ( a2 )
  {
    if ( a2 != 1 )
      return;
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
      _InterlockedAnd(a1, ~v4);
LABEL_12:
      _InterlockedOr(a1, v3);
      return;
    }
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        return;
      _InterlockedOr(a1, v4);
      goto LABEL_12;
    }
    _InterlockedOr(a1, v4);
  }
  else
  {
    _InterlockedAnd(a1, ~v4);
  }
  _InterlockedAnd(a1, ~v3);
}
