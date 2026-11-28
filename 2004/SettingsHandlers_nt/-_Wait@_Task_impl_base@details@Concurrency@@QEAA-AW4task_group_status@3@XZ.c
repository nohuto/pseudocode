/*
 * XREFs of ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800F8030
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800F86F8 (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800FCCA8 (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(__int64 a1)
{
  signed __int32 *v2; // rdx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 result; // rax
  _BYTE v6[32]; // [rsp+28h] [rbp-20h] BYREF

  WaitForSingleObjectEx(*(HANDLE *)(a1 + 8), 0xFFFFFFFF, 0);
  v2 = *(signed __int32 **)(a1 + 24);
  if ( v2 )
  {
    _m_prefetchw(v2);
    v3 = *v2;
    do
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2, v3, v3);
    }
    while ( v4 != v3 );
    if ( !v3 )
      _InterlockedExchange(v2, 1);
    __ExceptionPtrCopy(v6, v2 + 2);
    __ExceptionPtrRethrow(v6);
    __ExceptionPtrDestroy(v6);
  }
  else
  {
    result = 2LL;
    if ( *(_DWORD *)(a1 + 16) == 4 )
      return result;
  }
  return 1LL;
}
