/*
 * XREFs of ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x1802F8228
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1802F963C (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 * Callees:
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x18001437C (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180042770 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x1802F851C (--0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1802F9154 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1802F97B0 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 */

__int64 __fastcall CAgileObjectContainer::CreateInstance<ISettingsFlowController>(
        struct IUnknown *a1,
        CAgileObjectContainer **a2)
{
  signed int CurrentApartmentId; // ebx
  CAgileObjectContainer *v5; // rax
  CAgileObjectContainer *v6; // rdi
  enum AgileReferenceOptions v7; // edx
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v9);
  if ( CurrentApartmentId >= 0 )
  {
    v5 = (CAgileObjectContainer *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5 ? CAgileObjectContainer::CAgileObjectContainer(v5, a1, v9) : 0LL;
    CurrentApartmentId = v6 == 0LL ? 0x8007000E : 0;
    if ( v6 )
    {
      CurrentApartmentId = GlobalInterfaceTable::Marshal(
                             a1,
                             &GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
                             (unsigned int *)v6 + 7);
      if ( CurrentApartmentId >= 0 )
      {
        CurrentApartmentId = AgileGitPtr::Initialize(
                               (CAgileObjectContainer *)((char *)v6 + 16),
                               v7,
                               &GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
                               a1);
        if ( CurrentApartmentId >= 0 )
        {
          *a2 = v6;
          _InterlockedIncrement((volatile signed __int32 *)v6);
        }
      }
      CAgileObjectContainer::Release(v6);
    }
  }
  return (unsigned int)CurrentApartmentId;
}
