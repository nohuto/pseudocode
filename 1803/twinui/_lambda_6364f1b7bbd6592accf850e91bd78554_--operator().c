/*
 * XREFs of _lambda_6364f1b7bbd6592accf850e91bd78554_::operator() @ 0x1802E3EF4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6364f1b7bbd6592accf850e91bd78554___::Run @ 0x1802EB910 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6364f1b7bbd6592accf850e91bd78554___--Run.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A7FC (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802A4CD8 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x1802EAA8C (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802EBC54 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00@Z @ 0x1803EB208 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_6364f1b7bbd6592accf850e91bd78554_::operator()(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v5; // eax
  __int64 v7; // [rsp+28h] [rbp-70h] BYREF
  __int64 v8; // [rsp+30h] [rbp-68h]
  __int64 v9; // [rsp+38h] [rbp-60h]
  LPVOID v10[10]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 9),
    (wil::ActivityThreadWatcher *)v10);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(*a1 + 104LL) + 56LL))(*a1 + 104LL, &v7);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = anonymous_namespace_::EnsureScreenClipAppPackageRegistered(a1[5]);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        664LL,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v5);
    v2 = ClickNoteCommon::DoScreenclipLaunch(a1 + 1, a1 + 5, &v7);
    v3 = v2;
    if ( v2 >= 0 )
    {
      wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(a1 + 9);
      v3 = 0;
      goto LABEL_9;
    }
    v4 = 666LL;
  }
  else
  {
    v4 = 662LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v2);
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v10);
  return v3;
}
