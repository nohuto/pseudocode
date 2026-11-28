/*
 * XREFs of _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18036C110
 * Callers:
 *     _lambda_66221be345f9115521c6ed2c9c0d4522_::operator() @ 0x1800C31A4 (_lambda_66221be345f9115521c6ed2c9c0d4522_--operator().c)
 *     _lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::operator() @ 0x1800C32D4 (_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_--operator().c)
 *     _lambda_f7016be05fa73acb88225625b49445dc_::operator() @ 0x1800C3418 (_lambda_f7016be05fa73acb88225625b49445dc_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x18036BDB4 (_anonymous_namespace_--EnsurePackageRegistered.c)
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
  if ( dword_1805D7E14 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D7E14);
    if ( dword_1805D7E14 == -1 )
    {
      _InterlockedExchange(&dword_1805D7E18, 0);
      Init_thread_footer(&dword_1805D7E14);
    }
  }
  _m_prefetchw(&dword_1805D7E18);
  v2 = dword_1805D7E18;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(&dword_1805D7E18, v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 )
    goto LABEL_10;
  v4 = anonymous_namespace_::EnsurePackageRegistered(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    _InterlockedExchange(&dword_1805D7E18, 1);
LABEL_10:
    v5 = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB7,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return v5;
}
