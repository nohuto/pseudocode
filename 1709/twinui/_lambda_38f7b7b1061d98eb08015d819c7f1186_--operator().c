/*
 * XREFs of _lambda_38f7b7b1061d98eb08015d819c7f1186_::operator() @ 0x18033C4F4
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_38f7b7b1061d98eb08015d819c7f1186__&___ptr64_::Run @ 0x18033D170 (wil--details--functor_wrapper_void__lambda_38f7b7b1061d98eb08015d819c7f1186__-___ptr64_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CloudExperienceHostCreateElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18033CD84 (-CloudExperienceHostCreateElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void lambda_38f7b7b1061d98eb08015d819c7f1186_::operator()()
{
  const _GUID *v0; // rdx
  const _GUID *v1; // rcx
  HRESULT v2; // eax
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  void *riid; // [rsp+40h] [rbp+8h] BYREF

  riid = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&riid);
  v2 = CloudExperienceHostCreateElevatedObject(v1, v0, &riid);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 89;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v4, "Shell\\inc\\UserOOBEHelpersInternal.h", v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&riid);
    goto LABEL_7;
  }
  v2 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)riid + 24LL))(riid, 3LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 90;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&riid);
  v3 = 0;
LABEL_7:
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC2u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v3);
}
