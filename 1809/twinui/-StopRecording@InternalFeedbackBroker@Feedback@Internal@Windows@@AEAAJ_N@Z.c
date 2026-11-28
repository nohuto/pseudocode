/*
 * XREFs of ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x1802154F4
 * Callers:
 *     ??1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ @ 0x180212FD4 (--1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ.c)
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z @ 0x180215350 (-StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUH.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x1802156A0 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180021F48 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180214174 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 *     ?LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z @ 0x18021492C (-LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(
        HANDLE *this,
        __int64 a2,
        bool *a3)
{
  int HasFeedbackLogCollectionCapability; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  unsigned __int16 *v8; // rcx
  unsigned __int16 v9; // ax
  unsigned __int16 *v10; // rax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  DWORD v14; // ebx
  unsigned __int16 v15[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  if ( (_BYTE)a2 )
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(
                                           (Windows::Internal::Feedback *)this,
                                           a2,
                                           a3);
    v5 = HasFeedbackLogCollectionCapability;
    if ( HasFeedbackLogCollectionCapability < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17A,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
      return v5;
    }
  }
  if ( (char *)this[10] - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
    return 0LL;
  memset_0(v15, 0, 0x208uLL);
  v7 = 260LL;
  v8 = v15;
  do
  {
    if ( v7 == -2147483386 )
      break;
    v9 = *(unsigned __int16 *)((char *)v8 + (char *)L"/stop" - (char *)v15);
    if ( !v9 )
      break;
    *v8++ = v9;
    --v7;
  }
  while ( v7 );
  v10 = v8 - 1;
  v11 = -2147024774;
  if ( v7 )
  {
    v10 = v8;
    v11 = 0;
  }
  *v10 = 0;
  if ( !v7 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x181,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)v11);
    return v11;
  }
  v12 = Windows::Internal::Feedback::InternalFeedbackBroker::LaunchPsr(0LL, (const WCHAR *)v15, 0LL);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x183,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)v12);
    return v13;
  }
  v14 = WaitForSingleObjectEx(this[10], 0xEA60u, 1);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this + 10,
    0LL);
  if ( !v14 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x187,
    (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
    (const char *)0x8000FFFFLL);
  return 2147549183LL;
}
