/*
 * XREFs of ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z @ 0x1802E1E4C
 * Callers:
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z @ 0x1802D5374 (-_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@D.c)
 * Callees:
 *     ??$CreateAndInit@VConflictInterruptElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1802C9A2C (--$CreateAndInit@VConflictInterruptElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1802D9094 (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 */

__int64 __fastcall ConflictInterruptElement::s_CreateInstance(
        DirectUI::Element *a1,
        unsigned __int64 a2,
        __int64 a3,
        struct IConflictInterrupt *a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        DirectUI::Element **a9)
{
  DirectUI::Element **v9; // rsi
  unsigned int v11; // ebp
  __int64 v13; // rdx
  int v14; // edi
  DirectUI::Element *v15; // rbx
  struct IConflictInterrupt *v17; // [rsp+20h] [rbp-38h]
  OperationTileHeader **v18; // [rsp+60h] [rbp+8h] BYREF

  v18 = (OperationTileHeader **)a1;
  v9 = a9;
  v11 = a3;
  *a9 = 0LL;
  v14 = DirectUI::CreateAndInit<ConflictInterruptElement,int>((__int64)a1, a2, a3, (DirectUI::Element **)&v18);
  if ( v14 >= 0 )
  {
    v17 = a4;
    v15 = (DirectUI::Element *)v18;
    v14 = ConflictInterruptElement::_Initialize(v18, v13, a2, v11, v17, a5, a6);
    if ( v14 >= 0 )
    {
      *v9 = v15;
      v15 = 0LL;
    }
    if ( v15 )
      DirectUI::Element::Destroy(v15, 0);
  }
  return (unsigned int)v14;
}
