/*
 * XREFs of ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x1803C3164
 * Callers:
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803C10F0 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 *     ?Execute@CErrorResolutionVerb@@UEAAJXZ @ 0x1803C13B0 (-Execute@CErrorResolutionVerb@@UEAAJXZ.c)
 *     ?Execute@CRefreshSyncStateVerb@@UEAAJXZ @ 0x1803C1490 (-Execute@CRefreshSyncStateVerb@@UEAAJXZ.c)
 *     ?Execute@CSyncStateTogglePause@@UEAAJXZ @ 0x1803C15A0 (-Execute@CSyncStateTogglePause@@UEAAJXZ.c)
 *     ?Execute@CExecuteTypeDelegator@@UEAAJXZ @ 0x1803C5E20 (-Execute@CExecuteTypeDelegator@@UEAAJXZ.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x1803C6810 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWRLExecuteCommandBase::_SelectionCount(CWRLExecuteCommandBase *this)
{
  __int64 v1; // rcx
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 15);
  result = 0LL;
  v3 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(v1, &v3);
    return v3;
  }
  return result;
}
