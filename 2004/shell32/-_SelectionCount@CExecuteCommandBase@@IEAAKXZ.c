/*
 * XREFs of ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x18035CE80
 * Callers:
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x18035C750 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804F1AD0 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteCommandBase::_SelectionCount(CExecuteCommandBase *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 13);
  v2 = 0;
  if ( v1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(v1, &v4) >= 0 )
    return v4;
  return v2;
}
