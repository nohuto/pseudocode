/*
 * XREFs of ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ @ 0x18033D4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6ad9ff8817445a9ff998089f86ae55cb___ @ 0x18033C068 (Windows--Internal--ComTaskPool--QueueTask__lambda_6ad9ff8817445a9ff998089f86ae55cb___.c)
 *     ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ @ 0x18033D3D8 (-s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ.c)
 */

__int64 __fastcall OOBEExperienceManager::v_OnViewCreated(
        OOBEExperienceManager *this,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  Windows::Internal::TaskApartment v4; // ecx
  HRESULT v5; // eax
  HRESULT v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  OOBEExperienceManager::_RegisterHotkeys::__l7::<lambda_6ad9ff8817445a9ff998089f86ae55cb> apartment; // [rsp+38h] [rbp+10h] BYREF

  if ( OOBEExperienceManager::s_ShouldDisableHotkeys((bool)this, a2, a3)
    || (apartment.__this = (OOBEExperienceManager *)((char *)this - 8),
        v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_6ad9ff8817445a9ff998089f86ae55cb___(v4, &apartment),
        v6 = v5,
        v5 >= 0) )
  {
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xC2u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v5);
  }
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x45u,
    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    v6);
  return (unsigned int)v6;
}
