/*
 * XREFs of sub_18055E398 @ 0x18055E398
 * Callers:
 *     sub_18055B680 @ 0x18055B680 (sub_18055B680.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18029EAD8 @ 0x18029EAD8 (sub_18029EAD8.c)
 */

__int64 __fastcall sub_18055E398(__int64 a1, HSTRING a2, HSTRING a3)
{
  int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v8; // [rsp+38h] [rbp+10h] BYREF
  HSTRING v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  v4 = sub_18029EAD8((HSTRING *)(a1 + 272), &v8);
  if ( v4 < 0 )
  {
    v5 = 37;
LABEL_3:
    sub_18006CA9C((int)retaddr, v5, (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp", v4);
    return (unsigned int)v4;
  }
  v4 = sub_18029EAD8((HSTRING *)(a1 + 280), &v9);
  if ( v4 < 0 )
  {
    v5 = 41;
    goto LABEL_3;
  }
  return 0LL;
}
