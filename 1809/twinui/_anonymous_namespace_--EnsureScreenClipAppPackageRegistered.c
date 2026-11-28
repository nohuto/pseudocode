/*
 * XREFs of _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18034C06C
 * Callers:
 *     _lambda_130b608d9497c309bd1e9603b7c448f9_::operator() @ 0x1803448B0 (_lambda_130b608d9497c309bd1e9603b7c448f9_--operator().c)
 *     _lambda_4168de464e83b9a5e88ad645a6002f3e_::operator() @ 0x180344A60 (_lambda_4168de464e83b9a5e88ad645a6002f3e_--operator().c)
 *     _lambda_ee01ab5814ef674cc201d1c499187138_::operator() @ 0x180344C74 (_lambda_ee01ab5814ef674cc201d1c499187138_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Init_thread_footer @ 0x18009C530 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C5A0 (_Init_thread_header.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x18034BD14 (_anonymous_namespace_--EnsurePackageRegistered.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::EnsureScreenClipAppPackageRegistered(const WCHAR *a1)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v8; // [rsp+48h] [rbp+10h] BYREF

  EnterCriticalSection(&CriticalSection);
  v8 = &CriticalSection;
  if ( dword_1805AF720 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805AF720);
    if ( dword_1805AF720 == -1 )
    {
      _InterlockedExchange(&dword_1805AF724, 0);
      Init_thread_footer(&dword_1805AF720);
    }
  }
  _m_prefetchw(&dword_1805AF724);
  v2 = dword_1805AF724;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(&dword_1805AF724, v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 )
    goto LABEL_10;
  v4 = anonymous_namespace_::EnsurePackageRegistered(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    _InterlockedExchange(&dword_1805AF724, 1);
LABEL_10:
    v5 = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA7,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return v5;
}
