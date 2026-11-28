/*
 * XREFs of sub_1801D581C @ 0x1801D581C
 * Callers:
 *     sub_1801CAC90 @ 0x1801CAC90 (sub_1801CAC90.c)
 * Callees:
 *     sub_1801D755C @ 0x1801D755C (sub_1801D755C.c)
 */

__int64 __fastcall sub_1801D581C(IPropertyBag **pData)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1806D9EF0 )
  {
    SetForegroundWindow(qword_1806D9EF0);
  }
  else
  {
    PSPropertyBag_WriteBOOL(pData[86], L"Erase", 0);
    PSPropertyBag_WriteBOOL(pData[86], L"FailSilently", 0);
    return (unsigned int)sub_1801D755C(pData);
  }
  return v2;
}
