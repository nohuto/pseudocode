/*
 * XREFs of sub_18049B874 @ 0x18049B874
 * Callers:
 *     sub_18049CA84 @ 0x18049CA84 (sub_18049CA84.c)
 * Callees:
 *     sub_18049C9B0 @ 0x18049C9B0 (sub_18049C9B0.c)
 */

__int64 __fastcall sub_18049B874(volatile signed __int32 *a1, __int64 a2, _BYTE ***a3)
{
  unsigned __int32 v3; // edi
  int v7; // r9d
  bool v8; // zf
  signed __int32 v9; // eax
  signed __int32 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  while ( 1 )
  {
    v7 = sub_18049C9B0(a2, v3, &v11);
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange(a1, v11, v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    ***a3 = 0;
  }
  return (unsigned int)v7;
}
