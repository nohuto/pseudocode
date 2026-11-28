/*
 * XREFs of sub_18038CDA8 @ 0x18038CDA8
 * Callers:
 *     sub_18038B660 @ 0x18038B660 (sub_18038B660.c)
 *     sub_18038B720 @ 0x18038B720 (sub_18038B720.c)
 *     sub_18038B7D0 @ 0x18038B7D0 (sub_18038B7D0.c)
 * Callees:
 *     sub_1800D859C @ 0x1800D859C (sub_1800D859C.c)
 *     sub_18038AF34 @ 0x18038AF34 (sub_18038AF34.c)
 *     sub_18038C678 @ 0x18038C678 (sub_18038C678.c)
 */

void __fastcall sub_18038CDA8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  BOOL v7; // edi
  __int64 v8; // rbp
  __int64 v9; // rbp

  if ( a3 )
  {
    v3 = a3;
    v6 = a3;
    v7 = 1;
    do
    {
      if ( v6 == *(_QWORD *)(a1 + 40) )
        break;
      v6 = *(_QWORD *)(v6 + 128);
    }
    while ( v6 );
    if ( v6 )
    {
      do
      {
        if ( v3 == *(_QWORD *)(a1 + 56) )
          *(_QWORD *)(a1 + 56) = *(_QWORD *)(v3 + 128);
        v8 = v3;
        v3 = *(_QWORD *)(v3 + 120);
        v7 = v7 && *(_DWORD *)(v8 + 36) == 2;
        *(_DWORD *)(a1 + 32) -= sub_1800D859C((_QWORD *)v8);
        sub_18038C678((volatile signed __int32 *)v8);
      }
      while ( v3 && !(unsigned int)sub_18038AF34(v3, a2, v7) );
    }
    else
    {
      do
      {
        v9 = v3;
        v3 = *(_QWORD *)(v3 + 128);
        v7 = v7 && *(_DWORD *)(v9 + 36) == 2;
        *(_DWORD *)(a1 + 32) -= sub_1800D859C((_QWORD *)v9);
        sub_18038C678((volatile signed __int32 *)v9);
      }
      while ( v3 && !(unsigned int)sub_18038AF34(v3, a2, v7) );
    }
  }
}
