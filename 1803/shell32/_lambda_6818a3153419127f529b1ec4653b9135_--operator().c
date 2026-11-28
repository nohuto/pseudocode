/*
 * XREFs of _lambda_6818a3153419127f529b1ec4653b9135_::operator() @ 0x1800E8FF4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_065aacee309d5eb33db81f973205c24c___::Run @ 0x1800E90E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_065aacee309d5eb33db81f973205c24c___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800DAEC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801B6388 (--$ActivateInstance@V-$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Mic.c)
 *     ??$As@UIQuerySource@@@?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIQuerySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801B63C8 (--$As@UIQuerySource@@@-$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Mi.c)
 */

__int64 __fastcall lambda_6818a3153419127f529b1ec4653b9135_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  HSTRING_HEADER v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v7,
    L"Windows.System.Internal.Launch.StateRepositorySource",
    0x35u,
    0x34u);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::IObjectWithExtensionInfo>>(
         v8,
         &v9);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 325LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v2);
    goto LABEL_9;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, **(_QWORD **)a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 326LL;
    goto LABEL_7;
  }
  v2 = Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::IObjectWithExtensionInfo>::As<IQuerySource>(
         &v9,
         *(_QWORD *)(a1 + 8));
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 327LL;
    goto LABEL_7;
  }
  v3 = 0;
LABEL_9:
  v5 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
