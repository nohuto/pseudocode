/*
 * XREFs of _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18039DB50
 * Callers:
 *     _lambda_38db4af901763796df42a6318b954fc1_::operator() @ 0x1803976D0 (_lambda_38db4af901763796df42a6318b954fc1_--operator().c)
 *     _lambda_47c4447322232fac53f1c0936b05133b_::operator() @ 0x1803977BC (_lambda_47c4447322232fac53f1c0936b05133b_--operator().c)
 *     _lambda_e420f0dfe540dc08718799791527a033_::operator() @ 0x1803979D4 (_lambda_e420f0dfe540dc08718799791527a033_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x18039D80C (_anonymous_namespace_--EnsurePackageRegistered.c)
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
  if ( dword_18063863C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&dword_18063863C);
    if ( dword_18063863C == -1 )
    {
      _InterlockedExchange((volatile __int32 *)&s_screenClipAppRegistrationVerified, 0);
      Init_thread_footer(&dword_18063863C);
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
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0xA7u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
LABEL_11:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return v5;
}
