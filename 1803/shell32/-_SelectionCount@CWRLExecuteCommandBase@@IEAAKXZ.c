/*
 * XREFs of ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x18035CC6C
 * Callers:
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x18035AE40 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 *     ?Execute@CErrorResolutionVerb@@UEAAJXZ @ 0x18035B0A0 (-Execute@CErrorResolutionVerb@@UEAAJXZ.c)
 *     ?Execute@CRefreshSyncStateVerb@@UEAAJXZ @ 0x18035B180 (-Execute@CRefreshSyncStateVerb@@UEAAJXZ.c)
 *     ?Execute@CSyncStateTogglePause@@UEAAJXZ @ 0x18035B290 (-Execute@CSyncStateTogglePause@@UEAAJXZ.c)
 *     ?Execute@CExecuteTypeDelegator@@UEAAJXZ @ 0x18035F780 (-Execute@CExecuteTypeDelegator@@UEAAJXZ.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x180360140 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
