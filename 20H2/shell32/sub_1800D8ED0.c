/*
 * XREFs of sub_1800D8ED0 @ 0x1800D8ED0
 * Callers:
 *     sub_1800D8D50 @ 0x1800D8D50 (sub_1800D8D50.c)
 * Callees:
 *     sub_1800D8F40 @ 0x1800D8F40 (sub_1800D8F40.c)
 */

__int64 __fastcall sub_1800D8ED0(__int64 a1, __int64 a2, IUnknown *a3)
{
  HRESULT FreeThreadedMarshaler; // edi

  FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)a1, (LPUNKNOWN *)(a1 + 24));
  if ( FreeThreadedMarshaler >= 0 )
  {
    if ( a2 )
      return (unsigned int)sub_1800D8F40(a1 + 8, a2);
    else
      IUnknown_Set((IUnknown **)(a1 + 40), a3);
  }
  return (unsigned int)FreeThreadedMarshaler;
}
