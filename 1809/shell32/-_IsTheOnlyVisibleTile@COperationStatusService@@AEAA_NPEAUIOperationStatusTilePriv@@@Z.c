/*
 * XREFs of ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1802DA4CC
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1802CBD20 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

char __fastcall COperationStatusService::_IsTheOnlyVisibleTile(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  unsigned __int64 v3; // rdi
  char v5; // bl
  struct IOperationStatusTilePriv *v6; // rcx
  __int64 v7; // rcx
  char v9; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[7]; // [rsp+21h] [rbp-27h] BYREF

  v3 = 0LL;
  v5 = 1;
  do
  {
    if ( v3 >= *((_QWORD *)this + 19) )
      break;
    v6 = *(struct IOperationStatusTilePriv **)(*((_QWORD *)this + 18) + 8 * v3);
    if ( v6 != a2
      && (*(int (__fastcall **)(struct IOperationStatusTilePriv *, char *))(*(_QWORD *)v6 + 208LL))(v6, &v9) >= 0 )
    {
      if ( v9 )
      {
        v5 = 0;
      }
      else
      {
        v7 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v3);
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 272LL))(v7, v10) >= 0 && v10[0] )
          v5 = 0;
      }
    }
    ++v3;
  }
  while ( v5 );
  return v5;
}
