/*
 * XREFs of ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJXZPEAPEAV1@@Z @ 0x180054328
 * Callers:
 *     ?OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ @ 0x180164520 (-OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageDescriptionLogic@@AEAA@Q6AJXZ@Z @ 0x180054224 (--0CLanguageDescriptionLogic@@AEAA@Q6AJXZ@Z.c)
 *     ?CreateInstance@CLanguageExperiencePackData@@SAJPEAPEAV1@@Z @ 0x180056D44 (-CreateInstance@CLanguageExperiencePackData@@SAJPEAPEAV1@@Z.c)
 *     ??1?$CAutoMemPtr@VCLanguageDescriptionLogic@@@@QEAA@XZ @ 0x180162100 (--1-$CAutoMemPtr@VCLanguageDescriptionLogic@@@@QEAA@XZ.c)
 *     ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x180225D5C (-CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x180228EF4 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageDescriptionLogic::CreateInstance(int (*const a1)(void), struct CDataDeployment ***a2)
{
  CLanguageDescriptionLogic *v3; // rax
  int (*v4)(void); // rdx
  struct CDataDeployment **v5; // rdi
  signed int Instance; // ebx
  int (*v8)(void); // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  *a2 = 0LL;
  v3 = (CLanguageDescriptionLogic *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (int (*)(void))v3;
  if ( v3 )
    v5 = (struct CDataDeployment **)CLanguageDescriptionLogic::CLanguageDescriptionLogic(v3, v4);
  else
    v5 = 0LL;
  Instance = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v8 = (int (*)(void))v5;
    Instance = CDataDeployment::CreateInstance(v5 + 1);
    if ( Instance >= 0 )
    {
      Instance = CLanguageExperiencePackData::CreateInstance(v5 + 2);
      if ( Instance >= 0 )
      {
        Instance = CDisplayLanguageLocalData::CreateInstance(v5 + 3);
        if ( Instance >= 0 )
        {
          v8 = 0LL;
          *a2 = v5;
        }
      }
    }
    CAutoMemPtr<CLanguageDescriptionLogic>::~CAutoMemPtr<CLanguageDescriptionLogic>(&v8);
  }
  return (unsigned int)Instance;
}
