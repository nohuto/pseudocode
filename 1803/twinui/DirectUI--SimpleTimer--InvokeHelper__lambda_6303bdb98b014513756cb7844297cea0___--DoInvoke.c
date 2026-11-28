/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_6303bdb98b014513756cb7844297cea0___::DoInvoke @ 0x180325660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_6303bdb98b014513756cb7844297cea0___::DoInvoke(__int64 a1)
{
  DirectUI::Element *v1[5]; // [rsp+20h] [rbp-28h] BYREF

  v1[0] = *(DirectUI::Element **)(a1 + 8);
  v1[2] = 0LL;
  v1[3] = 0LL;
  v1[1] = (DirectUI::Element *)ProgressTile::PerformDelayedAction;
  DirectUI::Element::FireEvent(v1[0], (struct DirectUI::Event *)v1, 1, 0);
}
