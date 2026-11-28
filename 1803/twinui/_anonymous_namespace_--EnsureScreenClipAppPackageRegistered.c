/*
 * XREFs of _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x1802EAA8C
 * Callers:
 *     _lambda_6364f1b7bbd6592accf850e91bd78554_::operator() @ 0x1802E3EF4 (_lambda_6364f1b7bbd6592accf850e91bd78554_--operator().c)
 *     _lambda_969885cc8fbad317a5fed6a08b438b24_::operator() @ 0x1802E4020 (_lambda_969885cc8fbad317a5fed6a08b438b24_--operator().c)
 *     _lambda_9aca80a51309a0ab35a0b8dac3143dc8_::operator() @ 0x1802E40FC (_lambda_9aca80a51309a0ab35a0b8dac3143dc8_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _Init_thread_footer @ 0x180057980 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800579EC (_Init_thread_header.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x1802EA74C (_anonymous_namespace_--EnsurePackageRegistered.c)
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
  if ( dword_18055D270 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&dword_18055D270);
    if ( dword_18055D270 == -1 )
    {
      _InterlockedExchange(&dword_18055D274, 0);
      Init_thread_footer(&dword_18055D270);
    }
  }
  _m_prefetchw(&dword_18055D274);
  v2 = dword_18055D274;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(&dword_18055D274, v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 )
    goto LABEL_10;
  v4 = anonymous_namespace_::EnsurePackageRegistered(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    _InterlockedExchange(&dword_18055D274, 1);
LABEL_10:
    v5 = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    167LL,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return v5;
}
