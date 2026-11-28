/*
 * XREFs of sub_18022BE84 @ 0x18022BE84
 * Callers:
 *     SHELL32_944 @ 0x18022E310 (SHELL32_944.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

HRESULT __fastcall sub_18022BE84(IUnknown *punk, IUnknown *punkTarget)
{
  struct IUnknownVtbl *EventW; // rax

  EventW = (struct IUnknownVtbl *)CreateEventW(0LL, 1, 0, 0LL);
  punk[3].lpVtbl = EventW;
  if ( EventW )
    return ConnectToConnectionPoint(
             punk,
             &stru_180602E18,
             1,
             punkTarget,
             (DWORD *)&punk[1].lpVtbl + 1,
             (IConnectionPoint **)&punk[2]);
  else
    return sub_180036360();
}
