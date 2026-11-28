/*
 * XREFs of ?OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ @ 0x180164520
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJXZPEAPEAV1@@Z @ 0x180054328 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJXZPEAPEAV1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x180227798 (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageLogicSingleton::OnSingletonInit(CLanguageLogicSingleton *this)
{
  struct CDataDeployment ***v1; // rbx
  int Instance; // eax
  int (*v3)(void); // rcx
  unsigned int v4; // edi
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (struct CDataDeployment ***)((char *)this + 168);
  if ( *((_QWORD *)this + 21) )
    return 0LL;
  Instance = CAddALanguageData::CreateInstance((struct CAddALanguageData **)this + 22);
  v4 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      939LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
      (const char *)(unsigned int)Instance);
    return v4;
  }
  v6 = CLanguageDescriptionLogic::CreateInstance(v3, v1);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    943LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
