/*
 * XREFs of AppXGetDevelopmentMode @ 0x1800E3F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z @ 0x1800E3A7C (-GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 */

__int64 __fastcall AppXGetDevelopmentMode(unsigned __int16 *a1, _DWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int IsDevelopmentMode; // eax
  __int64 v9; // rcx
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  char v12; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  bool v14; // [rsp+68h] [rbp+28h] BYREF
  bool v15; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v16 = 0LL;
  v11 = 0LL;
  v12 = 1;
  v4 = SRCacheManager_Open(0LL, &v11);
  if ( v12 )
  {
    v5 = v16;
    v16 = v11;
    if ( v5 )
      SRCacheManager_Close(v5);
  }
  if ( v4 >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)(unsigned int)v4);
  if ( v4 >= 0 )
  {
    v14 = 0;
    v15 = 0;
    IsDevelopmentMode = StateRepository::Cache::Entity::Package_NoThrow::GetIsDevelopmentMode(
                          (struct StateRepository::Cache::Manager_NoThrow *)&v16,
                          a1,
                          &v14,
                          &v15);
    v4 = IsDevelopmentMode;
    if ( IsDevelopmentMode >= 0 )
    {
      v4 = 0;
      *a2 = v14;
      goto LABEL_15;
    }
    v6 = (unsigned int)IsDevelopmentMode;
    v7 = 608LL;
  }
  else
  {
    v6 = (unsigned int)v4;
    v7 = 602LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)v6);
LABEL_15:
  v9 = v16;
  v16 = 0LL;
  if ( v9 )
    SRCacheManager_Close(v9);
  return (unsigned int)v4;
}
