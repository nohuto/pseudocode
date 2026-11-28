/*
 * XREFs of ?CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAKPEAPEAV43@@Z @ 0x18046799C
 * Callers:
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x18046C0C0 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800D3BE0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z @ 0x18046C990 (-_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualCo.c)
 */

__int64 __fastcall IndividualConflictTileElement::CreateInstance(
        struct DirectUI::DUIXmlParser *a1,
        struct DirectUI::Element *a2,
        unsigned int a3,
        unsigned int a4,
        bool a5,
        struct IndividualConflictsDialogHWNDElement *a6,
        unsigned int *a7,
        struct DirectUI::Element **a8)
{
  int v12; // edi
  DirectUI::Element *v13; // rax
  IndividualConflictTileElement *v14; // rbx
  __int64 result; // rax
  unsigned int *v16; // [rsp+38h] [rbp-20h]

  v12 = -2147024882;
  v13 = (DirectUI::Element *)DirectUI::HAllocAndZero((DirectUI *)0x130);
  v14 = v13;
  if ( v13 )
  {
    DirectUI::Element::Element(v13);
    *(_QWORD *)v14 = &IndividualConflictTileElement::`vftable';
  }
  if ( v14 )
  {
    v12 = IndividualConflictTileElement::_Initialize(v14, a1, a3, a4, a5, a6, a2, v16);
    if ( v12 < 0 )
    {
      DirectUI::Element::Destroy(v14, 1);
      v14 = 0LL;
    }
  }
  result = (unsigned int)v12;
  *a8 = v14;
  return result;
}
