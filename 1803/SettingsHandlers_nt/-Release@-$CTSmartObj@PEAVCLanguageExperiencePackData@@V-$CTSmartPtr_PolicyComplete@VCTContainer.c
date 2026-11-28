/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCLanguageExperiencePackData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18005454C
 * Callers:
 *     ?GetLanguagePackInstaller@CLanguageLogicSingleton@@IEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x18004EE90 (-GetLanguagePackInstaller@CLanguageLogicSingleton@@IEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 *     ??1?$CAutoMemPtr@VCLanguageExperiencePackData@@@@QEAA@XZ @ 0x180054270 (--1-$CAutoMemPtr@VCLanguageExperiencePackData@@@@QEAA@XZ.c)
 *     ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x180170D9C (--1CLanguageDescriptionLogic@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSmartObj<CLanguageExperiencePackData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // r8
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
