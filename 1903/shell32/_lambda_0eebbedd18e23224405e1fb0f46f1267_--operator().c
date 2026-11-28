/*
 * XREFs of _lambda_0eebbedd18e23224405e1fb0f46f1267_::operator() @ 0x1803C5EEC
 * Callers:
 *     ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x1803C8770 (-SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceho.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001B93C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001D490 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_64533412fd34a396319fc786cc8eb40f___ @ 0x1803C5C60 (Windows--Internal--ComTaskPool--QueueTask__lambda_64533412fd34a396319fc786cc8eb40f___.c)
 */

__int64 __fastcall lambda_0eebbedd18e23224405e1fb0f46f1267_::operator()(_RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // rcx
  int DebugInfo; // edx
  int LockSemaphore_high; // ecx
  int v6; // r15d
  __int64 v7; // rdi
  __int64 v8; // rbx
  _RTL_CRITICAL_SECTION *v9; // rsi
  __int64 v10; // rcx
  unsigned int v11; // ebx
  _RTL_CRITICAL_SECTION *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  int v15; // [rsp+30h] [rbp-10h]
  int v16; // [rsp+34h] [rbp-Ch]
  __int64 v17; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  _RTL_CRITICAL_SECTION *v19; // [rsp+70h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+78h] [rbp+38h] BYREF

  v2 = *a1 + 2;
  EnterCriticalSection(v2);
  v3 = *a1;
  v20 = v2;
  if ( (v3[4].SpinCount & 0x1000000000LL) != 0 || (DebugInfo = (int)a1[1]->DebugInfo, (DebugInfo & 2) == 0) )
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x282,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)0x80070057LL);
    goto LABEL_14;
  }
  LockSemaphore_high = HIDWORD(v3[3].LockSemaphore);
  v6 = LockSemaphore_high & ~DebugInfo | DebugInfo & (__int64)a1[2]->DebugInfo;
  if ( LockSemaphore_high == v6 )
  {
    (*(void (__fastcall **)(PRTL_CRITICAL_SECTION_DEBUG, _QWORD))(*(_QWORD *)a1[3]->DebugInfo + 40LL))(
      a1[3]->DebugInfo,
      0LL);
LABEL_12:
    v11 = 0;
    goto LABEL_14;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v20);
  v19 = *a1;
  v7 = (__int64)v19;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
  v19 = (_RTL_CRITICAL_SECTION *)a1[3]->DebugInfo;
  v8 = (__int64)v19;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
  v9 = a1[1];
  v13 = *a1;
  v14 = v7;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
  v16 = (int)v9->DebugInfo;
  v15 = v6;
  v17 = v8;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
  v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_64533412fd34a396319fc786cc8eb40f___(v10, (__int64)&v13);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  if ( (v11 & 0x80000000) == 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    goto LABEL_12;
  }
  (*(void (__fastcall **)(PRTL_CRITICAL_SECTION_DEBUG, _QWORD))(*(_QWORD *)a1[3]->DebugInfo + 40LL))(
    a1[3]->DebugInfo,
    v11);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D8,
    (__int64)"shell\\shell32\\fileplaceholder.cpp",
    (const char *)v11);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
LABEL_14:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v20);
  return v11;
}
