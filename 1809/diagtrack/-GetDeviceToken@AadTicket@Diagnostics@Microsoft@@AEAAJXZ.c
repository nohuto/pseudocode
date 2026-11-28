/*
 * XREFs of ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D2370
 * Callers:
 *     ?GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D2290 (-GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003570 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x18005D954 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180089A04 (--4-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1800A1CA0 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AadTicket::GetDeviceToken(Microsoft::Diagnostics::AadTicket *this)
{
  HMODULE Library; // rax
  __int64 result; // rax
  int v3; // eax
  const char *v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // [rsp+48h] [rbp-100h]
  __int64 v7; // [rsp+F0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v7 = -2LL;
  *(_DWORD *)this = 0;
  v6 = 0LL;
  if ( !byte_180344B18 )
  {
    Library = LoadLibraryExW(L"Netapi32.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      &qword_180344B10,
      Library);
    if ( qword_180344B10 )
    {
      xmmword_180344B20 = GetProcAddress(qword_180344B10, "NetGetAadJoinInformation");
      *(&xmmword_180344B20 + 1) = GetProcAddress(qword_180344B10, "NetFreeAadJoinInformation");
    }
    byte_180344B18 = 1;
  }
  result = (__int64)xmmword_180344B20;
  if ( xmmword_180344B20 )
  {
    try
    {
      v3 = xmmword_180344B20();
      v5 = v3;
      if ( v3 >= 0 )
      {
        result = 2147500033LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
          (const char *)(unsigned int)v3);
        result = v5;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x6A,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                             v4);
    }
  }
  return result;
}
