/*
 * XREFs of ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x1802F9790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000F604 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VNativeStringComparer@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x180209B94 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VNativeStringCo.c)
 *     ?IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z @ 0x1802F96C4 (-IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z.c)
 *     ?RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z @ 0x1802F9A98 (-RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z.c)
 *     ?_NotifyListenersOfPinMoved@CPinnedPeopleList@@IEAAXII@Z @ 0x1802FA488 (-_NotifyListenersOfPinMoved@CPinnedPeopleList@@IEAAXII@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x1802FA6FC (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x1802FA790 (-_StoreList@CPinnedPeopleList@@IEAAJXZ.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x1802FA954 (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall CPinnedPeopleList::MovePin(CPinnedPeopleList *this, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rdi
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  int inserted; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  CPinnedPeopleList *v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rcx
  CommonPeopleTelemetry *v17; // rcx
  _RTL_CRITICAL_SECTION *v19; // [rsp+20h] [rbp-30h] BYREF
  __int64 v20; // [rsp+28h] [rbp-28h] BYREF
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h]
  __int64 v23; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v4 = a3;
  v5 = a2;
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v6 = *(_QWORD *)this;
  v19 = &CPinnedPeopleList::s_registryLock;
  v7 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(v6 + 96))(this);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE3,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v7);
LABEL_20:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v19);
    return v8;
  }
  if ( (_DWORD)v5 == (_DWORD)v4 )
  {
    v8 = 0;
    goto LABEL_20;
  }
  if ( v5 >= *((_QWORD *)this + 3) || v4 >= *((_QWORD *)this + 3) )
  {
    v8 = -2147316575;
    goto LABEL_20;
  }
  v9 = *((_QWORD *)this + 2);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  inserted = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v21,
               *(_QWORD *)(v9 + 8 * v5),
               0xFFFFFFFFFFFFFFFFuLL);
  v8 = inserted;
  if ( inserted < 0 )
  {
    v11 = 240LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)inserted);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    goto LABEL_20;
  }
  inserted = CPinnedPeopleList::_ReleaseContact(this, v5);
  v8 = inserted;
  if ( inserted < 0 )
  {
    v11 = 241LL;
    goto LABEL_15;
  }
  v12 = v21;
  v21 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v20 = v12;
  inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,NativeStringComparer,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
               (_QWORD *)this + 2,
               &v20,
               v4);
  v8 = inserted;
  if ( inserted < 0 )
  {
    v11 = 246LL;
    goto LABEL_15;
  }
  inserted = CPinnedPeopleList::_StoreList(this);
  v8 = inserted;
  if ( inserted < 0 )
  {
    v11 = 248LL;
    goto LABEL_15;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v19);
  CPinnedPeopleList::_NotifyListenersOfPinMoved(v13, v5, v4);
  v14 = *((_DWORD *)this + 6);
  if ( CommonPeopleTelemetry::IsEnabled(v15) )
  {
    wil::details::static_lazy<CommonPeopleTelemetry>::get(
      v16,
      lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
    CommonPeopleTelemetry::RearrangePin_(v17, v5, v4, v14);
  }
  return 0LL;
}
