/*
 * XREFs of ?CacheHash@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18028BEF0
 * Callers:
 *     ?ParseFromXml@StopImpersonationActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18028C000 (-ParseFromXml@StopImpersonationActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseFromXml@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180297850 (-ParseFromXml@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 *     ?ParseFromXml@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180299460 (-ParseFromXml@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18003B690 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180202C00 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::CacheHash(
        Microsoft::Diagnostics::GetKernelDumpActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v7[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v8; // [rsp+F0h] [rbp-10h]
  __int64 v9; // [rsp+F8h] [rbp-8h]
  __int64 v10; // [rsp+150h] [rbp+50h]
  char v11; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18028BF9FLL);
  }
  v5 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v5, a3);
  v4 = v5;
  v10 = 0LL;
  v9 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v8 = v4;
  v11 = 0;
  SpookyHash::Final((SpookyHash *)v7, &v5, &v6);
  *((_QWORD *)this + 1) = v5 & 0x7FFFFFFFFFFFLL;
}
