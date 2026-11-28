/*
 * XREFs of ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z @ 0x180286830
 * Callers:
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z @ 0x18027AF80 (-_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@D.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0ConflictInterruptElement@@QEAA@XZ @ 0x180271D98 (--0ConflictInterruptElement@@QEAA@XZ.c)
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x18027E7AC (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 */

__int64 __fastcall ConflictInterruptElement::s_CreateInstance(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        struct IConflictInterrupt *a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        OperationTileHeader ***a9)
{
  OperationTileHeader **v12; // rbx
  ConflictInterruptElement *v13; // rax
  __int64 v14; // rdx
  DirectUI::Element *v15; // rsi
  int v16; // edi

  v12 = 0LL;
  *a9 = 0LL;
  v13 = (ConflictInterruptElement *)DirectUI::HAllocAndZero((DirectUI *)0x120);
  v15 = v13;
  if ( v13 )
  {
    ConflictInterruptElement::ConflictInterruptElement(v13);
    v16 = DirectUI::Element::Initialize(v15, 0, 0LL, 0LL);
    if ( v16 < 0 )
      DirectUI::Element::Destroy(v15, 0);
    else
      v12 = (OperationTileHeader **)v15;
  }
  else
  {
    v16 = -2147024882;
  }
  if ( v16 >= 0 )
  {
    v16 = ConflictInterruptElement::_Initialize(v12, v14, a2, a3, a4, a5, a6);
    if ( v16 >= 0 )
    {
      *a9 = v12;
      v12 = 0LL;
    }
    if ( v12 )
      DirectUI::Element::Destroy((DirectUI::Element *)v12, 0);
  }
  return (unsigned int)v16;
}
