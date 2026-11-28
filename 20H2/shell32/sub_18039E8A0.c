/*
 * XREFs of sub_18039E8A0 @ 0x18039E8A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801268CC @ 0x1801268CC (sub_1801268CC.c)
 *     sub_180126A80 @ 0x180126A80 (sub_180126A80.c)
 *     sub_1801BCBB0 @ 0x1801BCBB0 (sub_1801BCBB0.c)
 *     sub_18035D890 @ 0x18035D890 (sub_18035D890.c)
 */

__int64 __fastcall sub_18039E8A0(__int64 a1, IUnknown *a2)
{
  int v3; // ebp
  __int64 v4; // rbx
  int v5; // edi
  unsigned int v6; // esi
  __int64 v7; // r8

  v3 = (int)a2;
  sub_1801BCBB0(a1 - 80, a2);
  v4 = a1 - 112;
  v5 = 0;
  v6 = 0;
  if ( (unsigned int)sub_18035D890(v4) )
  {
    while ( v5 >= 0 )
    {
      v5 = sub_1801268CC(v4, v6++);
      if ( v6 >= (unsigned int)sub_18035D890(v4) )
      {
        if ( v5 < 0 )
          return 0LL;
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    sub_180126A80(v4, v3, v7);
  }
  return 0LL;
}
