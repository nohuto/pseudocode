/*
 * XREFs of ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z @ 0x18028691C
 * Callers:
 *     ?_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAPEAVConflictItemTile@@@Z @ 0x18027B130 (-_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$CreateAndInit@VConflictItemTile@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180270B38 (--$CreateAndInit@VConflictItemTile@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z @ 0x180271180 (--$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@@Z @ 0x18027EA1C (-_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATIO.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180470474 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall ConflictItemTile::s_CreateInstance(
        __int64 a1,
        struct IUnknown *a2,
        struct IUnknown *a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        struct DirectUI::Element **a9)
{
  int v12; // edi
  struct DirectUI::Element *v13; // rbx
  CDUIResourceManager *v14; // rcx
  struct DirectUI::Element *v15; // r9
  struct DirectUI::Element *v17; // [rsp+30h] [rbp-38h] BYREF

  *a9 = 0LL;
  v12 = DirectUI::CreateAndInit<ConflictItemTile>(a1, (__int64)a2, &v17);
  if ( v12 >= 0 )
  {
    v13 = (struct DirectUI::Element *)element_cast<ConflictItemTile>((__int64)v17);
    v12 = CDUIResourceManager::CreateElement(v14, L"idItemTile", v13, v15, 0LL, &v17);
    if ( v12 >= 0 )
    {
      v12 = ConflictItemTile::_Initialize((__int64)v13, a2, a3, a4, a5, a6);
      if ( v12 >= 0 )
      {
        *a9 = v13;
        v13 = 0LL;
      }
    }
    if ( v13 )
      DirectUI::Element::Destroy(v13, 0);
  }
  return (unsigned int)v12;
}
