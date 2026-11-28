/*
 * XREFs of ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x180225D5C
 * Callers:
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJXZPEAPEAV1@@Z @ 0x180054328 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJXZPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$shared_ptr@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAA@XZ @ 0x1800222D8 (--1-$shared_ptr@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@.c)
 *     ??4?$shared_ptr@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180022440 (--4-$shared_ptr@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@std@@QEAAAEAV.c)
 *     ??$?0VCUpdateSearcher@@@?$shared_ptr@VCUpdateSearcher@@@std@@QEAA@PEAVCUpdateSearcher@@@Z @ 0x180074158 (--$-0VCUpdateSearcher@@@-$shared_ptr@VCUpdateSearcher@@@std@@QEAA@PEAVCUpdateSearcher@@@Z.c)
 *     ??1_AutoDeleteChore@Custom@@QEAA@XZ @ 0x18007424C (--1_AutoDeleteChore@Custom@@QEAA@XZ.c)
 *     ??B?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x180074270 (--B-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800E3CC8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??0CDataDeployment@@IEAA@XZ @ 0x1802258B0 (--0CDataDeployment@@IEAA@XZ.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1802354D0 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ?CreateSession@WUUtil@@YA?AV?$CComPtr@UIUpdateSession@@@ATL@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180251D70 (-CreateSession@WUUtil@@YA-AV-$CComPtr@UIUpdateSession@@@ATL@@AEBV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDataDeployment::CreateInstance(struct CDataDeployment **a1)
{
  struct CDataDeployment **v1; // r15
  CDataDeployment *v2; // rax
  CDataDeployment *v3; // rsi
  unsigned int v4; // r14d
  struct IUnknown **v5; // rax
  struct CDataDeployment **v6; // rax
  struct CDataDeployment **v7; // rbx
  __int64 *v8; // rax
  int v9; // eax
  int v10; // ecx
  __int64 v12; // [rsp+20h] [rbp-78h] BYREF
  CDataDeployment *v13; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v14[2]; // [rsp+30h] [rbp-68h] BYREF
  struct CDataDeployment **v15; // [rsp+40h] [rbp-58h]
  __int64 v16; // [rsp+48h] [rbp-50h]
  long *v17; // [rsp+50h] [rbp-48h] BYREF
  ATL::CAtlException *v18; // [rsp+58h] [rbp-40h] BYREF
  void *v19[4]; // [rsp+60h] [rbp-38h] BYREF

  v16 = -2LL;
  v1 = a1;
  v15 = a1;
  v2 = (CDataDeployment *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14[0] = v2;
  if ( v2 )
    v3 = CDataDeployment::CDataDeployment(v2);
  else
    v3 = 0LL;
  v14[0] = v3;
  v13 = v3;
  *v1 = 0LL;
  if ( (unsigned int)Microsoft::WRL::ComPtr<IAgileReference>::operator int Microsoft::WRL::Details::BoolStruct::*(&v13) == -1 )
  {
    v4 = -2147024882;
    goto LABEL_20;
  }
  v4 = 0;
  try
  {
    std::wstring::wstring(v19, L"Windows Language Control Panel");
    v5 = (struct IUnknown **)WUUtil::CreateSession(&v12, v19);
    if ( *((struct IUnknown **)v3 + 7) != *v5 )
      ATL::AtlComPtrAssign((struct IUnknown **)v3 + 7, *v5);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    std::wstring::_Tidy(v19, 1, 0LL);
  }
  catch ( long *v17 )
  {
    LODWORD(v12) = *(_DWORD *)v17;
    goto LABEL_12;
  }
  catch ( ATL::CAtlException *v18 )
  {
    LODWORD(v12) = *(_DWORD *)v18;
LABEL_12:
    v4 = v12;
    if ( (int)v12 < 0 )
      goto LABEL_20;
    v3 = (CDataDeployment *)v14[0];
    v1 = v15;
  }
  v6 = (struct CDataDeployment **)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v15 = v6;
  if ( v6 )
  {
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(v6);
    v7[1] = 0LL;
    InitializeSRWLock((PSRWLOCK)v7 + 2);
    v7[3] = 0LL;
    v7[4] = 0LL;
    v7[8] = 0LL;
    InitializeSRWLock((PSRWLOCK)v7 + 9);
    *((_DWORD *)v7 + 20) = 0;
  }
  v8 = std::shared_ptr<CUpdateSearcher>::shared_ptr<CUpdateSearcher>(v14);
  std::shared_ptr<SystemSettings::Accessibility::BrailleNotificationTimeoutSettings>::operator=((_QWORD *)v3 + 8, v8);
  std::shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::~shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>((__int64)v14);
  v9 = Microsoft::WRL::ComPtr<IAgileReference>::operator int Microsoft::WRL::Details::BoolStruct::*((_QWORD *)v3 + 8);
  v10 = v4;
  if ( v9 == -1 )
    v10 = -2147024882;
  v4 = v10;
  if ( v10 >= 0 )
  {
    v13 = 0LL;
    *v1 = v3;
  }
LABEL_20:
  Custom::_AutoDeleteChore::~_AutoDeleteChore((Custom::_AutoDeleteChore *)&v13);
  return v4;
}
