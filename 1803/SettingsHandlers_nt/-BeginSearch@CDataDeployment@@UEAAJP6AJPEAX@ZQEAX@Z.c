/*
 * XREFs of ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x180225C40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     std::function_void___cdecl(ATL::CComPtr_IUpdateCollection__&___ptr64_long)_::function_void___cdecl(ATL::CComPtr_IUpdateCollection__&___ptr64_long)___lambda_48883ea1b3ee1b2dba2db3a9754a82ad___ @ 0x180074118 (std--function_void___cdecl(ATL--CComPtr_IUpdateCollection__-___ptr64_long)_--function_void___cde.c)
 *     ?CreateUUPSearchCriteria@WUUtil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007687C (-CreateUUPSearchCriteria@WUUtil@@YAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?StartUUPSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x180076AD8 (-StartUUPSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18007BC68 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     ?SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z @ 0x18022615C (-SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDataDeployment::BeginSearch(CDataDeployment *this, int (*a2)(void *), void *const a3)
{
  int UUPSearchCriteria; // edi
  __int64 v5; // rdx
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-60h] BYREF
  void *v9[4]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v10[4]; // [rsp+58h] [rbp-28h] BYREF

  v8[1] = -2LL;
  CDataDeployment::SetCallback(this, a2, a3);
  v8[2] = (char *)this + 48;
  AcquireSRWLockExclusive((PSRWLOCK)this + 6);
  UUPSearchCriteria = 0;
  if ( !*((_DWORD *)this + 10) )
  {
    *((_DWORD *)this + 10) = 1;
    v9[3] = (void *)7;
    v9[2] = 0LL;
    LOWORD(v9[0]) = 0;
    UUPSearchCriteria = WUUtil::CreateUUPSearchCriteria(v9);
    if ( UUPSearchCriteria >= 0 )
    {
      v8[0] = this;
      std::function_void___cdecl_ATL::CComPtr_IUpdateCollection______ptr64_long__::function_void___cdecl_ATL::CComPtr_IUpdateCollection______ptr64_long____lambda_48883ea1b3ee1b2dba2db3a9754a82ad___(
        v10,
        v8);
      UUPSearchCriteria = CUpdateSearcher::StartUUPSearch(*((_QWORD *)this + 8), (__int64)v9, (__int64)v10);
      std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v10,
        v5);
      std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v10,
        v6);
    }
    std::wstring::~wstring(v9);
    if ( UUPSearchCriteria < 0 )
      *((_DWORD *)this + 10) = 3;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 6);
  return (unsigned int)UUPSearchCriteria;
}
