/*
 * XREFs of ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ @ 0x1802E7D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f0ae0bd90fb78d88611395042d864ef5___ @ 0x1802E68C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_f0ae0bd90fb78d88611395042d864ef5___.c)
 *     ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ @ 0x1802E7BE4 (-s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ.c)
 */

__int64 __fastcall OOBEExperienceManager::v_OnViewCreated(OOBEExperienceManager *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int v5; // eax
  int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v9; // [rsp+38h] [rbp+10h] BYREF

  if ( OOBEExperienceManager::s_ShouldDisableHotkeys((__int64)this, a2, a3)
    || (v9 = (char *)this - 8,
        v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_f0ae0bd90fb78d88611395042d864ef5___(v4, &v9),
        v6 = v5,
        v5 >= 0) )
  {
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE0,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4B,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
