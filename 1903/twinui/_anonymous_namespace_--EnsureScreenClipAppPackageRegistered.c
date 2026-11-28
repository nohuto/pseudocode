/*
 * XREFs of _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18036CFB0
 * Callers:
 *     _lambda_66221be345f9115521c6ed2c9c0d4522_::operator() @ 0x1800BEAA8 (_lambda_66221be345f9115521c6ed2c9c0d4522_--operator().c)
 *     _lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::operator() @ 0x1800BEBD8 (_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_--operator().c)
 *     _lambda_f7016be05fa73acb88225625b49445dc_::operator() @ 0x1800BED1C (_lambda_f7016be05fa73acb88225625b49445dc_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x18036CC54 (_anonymous_namespace_--EnsurePackageRegistered.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::EnsureScreenClipAppPackageRegistered(wchar_t *packageFamilyName)
{
  unsigned int My_val; // eax
  unsigned int v3; // ett
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+48h] [rbp+10h] BYREF

  EnterCriticalSection(&s_deploymentVerificationLock.cs_);
  lock.sync_ = (_RTL_CRITICAL_SECTION *)&s_deploymentVerificationLock;
  if ( dword_1805D9E0C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D9E0C);
    if ( dword_1805D9E0C == -1 )
    {
      _InterlockedExchange((volatile __int32 *)&s_screenClipAppRegistrationVerified, 0);
      Init_thread_footer(&dword_1805D9E0C);
    }
  }
  _m_prefetchw(&s_screenClipAppRegistrationVerified);
  My_val = s_screenClipAppRegistrationVerified._My_val;
  do
  {
    v3 = My_val;
    My_val = _InterlockedCompareExchange(
               (volatile signed __int32 *)&s_screenClipAppRegistrationVerified,
               My_val,
               My_val);
  }
  while ( v3 != My_val );
  if ( My_val )
    goto LABEL_10;
  v4 = anonymous_namespace_::EnsurePackageRegistered(packageFamilyName);
  v5 = v4;
  if ( v4 >= 0 )
  {
    _InterlockedExchange((volatile __int32 *)&s_screenClipAppRegistrationVerified, 1);
LABEL_10:
    v5 = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0xB7u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
LABEL_11:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return v5;
}
