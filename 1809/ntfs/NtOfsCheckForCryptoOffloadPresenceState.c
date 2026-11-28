/*
 * XREFs of NtOfsCheckForCryptoOffloadPresenceState @ 0x1C024A508
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C005B874 (EfspCanOffloadCrypto.c)
 *     EfspCryptoCheckForVetoCompletionRoutine @ 0x1C0251260 (EfspCryptoCheckForVetoCompletionRoutine.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtOfsCheckForCryptoOffloadPresenceState(int *a1, int a2, int a3)
{
  int v3; // r10d
  char v4; // r9
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r8d
  bool v9; // r9
  bool v10; // al

  v3 = *a1;
  v4 = 0;
  if ( !a2 )
  {
    v5 = 0x800000;
    v6 = 0x1000000;
    goto LABEL_5;
  }
  if ( a2 == 1 )
  {
    v5 = 0x2000000;
    v6 = 0x4000000;
LABEL_5:
    if ( !a3 )
      return (v6 & v3) == 0 && (v5 & v3) == 0;
    v7 = a3 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
      {
        v9 = (v6 & v3) != 0;
        v10 = (v5 & v3) == 0;
        return v10 && v9;
      }
      if ( v8 != 1 )
        return v4;
      v9 = (v6 & v3) != 0;
    }
    else
    {
      v9 = (v6 & v3) == 0;
    }
    v10 = (v5 & v3) != 0;
    return v10 && v9;
  }
  return 0;
}
