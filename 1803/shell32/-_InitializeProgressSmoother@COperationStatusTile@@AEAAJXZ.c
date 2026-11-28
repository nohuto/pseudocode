/*
 * XREFs of ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x18027F28C
 * Callers:
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x1802865AC (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z @ 0x1802710E0 (--$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x1803DD704 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ?SetScale@CPhysicsSmoother@@QEAAJNNII@Z @ 0x1803DD72C (-SetScale@CPhysicsSmoother@@QEAAJNNII@Z.c)
 *     ?s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z @ 0x1803DD9A4 (-s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_InitializeProgressSmoother(struct CPhysicsSmoother **this)
{
  CPhysicsSmoother **v1; // rdi
  int Instance; // ebx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rax
  unsigned int v7; // eax
  unsigned int v8; // r9d
  int v9; // eax
  CPhysicsSmoother *v10; // rcx

  v1 = this + 69;
  Instance = CPhysicsSmoother::s_CreateInstance(100.0, 15.0, 100.0, this + 69);
  if ( Instance >= 0 )
  {
    v4 = StrToID(L"eltRateChart");
    Descendent = DirectUI::Element::FindDescendent(this[19], v4);
    v6 = (DirectUI::Element *)element_cast<CChartView>((__int64)Descendent);
    DirectUI::Element::GetWidth(v6);
    v9 = CPhysicsSmoother::SetScale(*v1, 0.0, 1000.0, v8, v7);
    v10 = *v1;
    Instance = v9;
    if ( v9 < 0 )
    {
      CZeroInitNew::operator delete(v10);
      *v1 = 0LL;
    }
    else
    {
      CPhysicsSmoother::GetNext(v10, 0.0);
    }
  }
  return (unsigned int)Instance;
}
