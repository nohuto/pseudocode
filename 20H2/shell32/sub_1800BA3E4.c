/*
 * XREFs of sub_1800BA3E4 @ 0x1800BA3E4
 * Callers:
 *     sub_1800BA340 @ 0x1800BA340 (sub_1800BA340.c)
 *     sub_18038B720 @ 0x18038B720 (sub_18038B720.c)
 *     sub_18038BCA0 @ 0x18038BCA0 (sub_18038BCA0.c)
 *     sub_18038C8F0 @ 0x18038C8F0 (sub_18038C8F0.c)
 *     sub_18038D2C0 @ 0x18038D2C0 (sub_18038D2C0.c)
 * Callees:
 *     sub_18038AF34 @ 0x18038AF34 (sub_18038AF34.c)
 */

__int64 __fastcall sub_1800BA3E4(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v4; // rbx
  int v6; // edi
  BOOL v8; // esi

  v4 = *(_QWORD *)(a1 + 40);
  v6 = a3;
  v8 = 1;
  if ( a3 < 0 )
  {
    while ( v4 )
    {
      v4 = *(_QWORD *)(v4 + 120);
      if ( v4 && (unsigned int)sub_18038AF34(v4, a2, v8) )
      {
        ++v6;
        v8 = v8 && *(_DWORD *)(v4 + 36) == 2;
      }
      if ( !v6 )
        goto LABEL_3;
    }
  }
  else if ( a3 > 0 )
  {
    while ( v4 )
    {
      v4 = *(_QWORD *)(v4 + 128);
      if ( v4 && (unsigned int)sub_18038AF34(v4, a2, v8) )
      {
        --v6;
        v8 = v8 && *(_DWORD *)(v4 + 36) == 2;
      }
      if ( !v6 )
        goto LABEL_3;
    }
  }
  else
  {
LABEL_3:
    if ( v4 )
    {
      *a4 = v4;
      return 0LL;
    }
  }
  *a4 = 0LL;
  return 2147500037LL;
}
