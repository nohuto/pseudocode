/*
 * XREFs of ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ @ 0x180307D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fc714849e24fb4720baaa20b6c3426cf___ @ 0x180306D28 (Windows--Internal--ComTaskPool--QueueTask__lambda_fc714849e24fb4720baaa20b6c3426cf___.c)
 *     ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ @ 0x180307B00 (-s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ.c)
 */

__int64 __fastcall OOBEExperienceManager::v_OnViewCreated(OOBEExperienceManager *this)
{
  Windows::Internal::TaskApartment v2; // ecx
  HRESULT v3; // eax
  HRESULT v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  OOBEExperienceManager::_RegisterHotkeys::__l7::<lambda_fc714849e24fb4720baaa20b6c3426cf> apartment; // [rsp+38h] [rbp+10h] BYREF

  if ( OOBEExperienceManager::s_ShouldDisableHotkeys()
    || (apartment.__this = (OOBEExperienceManager *)((char *)this - 8),
        v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_fc714849e24fb4720baaa20b6c3426cf___(v2, &apartment),
        v4 = v3,
        v3 >= 0) )
  {
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xD9u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v3);
  }
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x4Au,
    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    v4);
  return (unsigned int)v4;
}
