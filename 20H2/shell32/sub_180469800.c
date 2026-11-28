/*
 * XREFs of sub_180469800 @ 0x180469800
 * Callers:
 *     <none>
 * Callees:
 *     sub_18046CCDC @ 0x18046CCDC (sub_18046CCDC.c)
 *     sub_18055FCEC @ 0x18055FCEC (sub_18055FCEC.c)
 */

void __fastcall sub_180469800(__int64 a1, __int64 a2, struct DirectUI::Element *a3)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  int v7; // ebp

  if ( a3 )
  {
    v5 = sub_18055FCEC(a3, qword_1806DA350);
    v6 = v5;
    if ( v5 )
    {
      v7 = *(_DWORD *)(v5 + 296);
      if ( *(_DWORD *)(a1 + 420) != v7 )
      {
        if ( *(_DWORD *)(a1 + 428) )
          sub_18046CCDC(a1);
      }
      *(_DWORD *)(a1 + 420) = v7;
      *(_BYTE *)(a1 + 424) = DirectUI::Element::IsDescendent(*(DirectUI::Element **)(v6 + 208), a3);
    }
  }
}
