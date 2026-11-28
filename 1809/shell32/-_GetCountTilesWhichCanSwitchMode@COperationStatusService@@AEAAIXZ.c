/*
 * XREFs of ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ @ 0x1802D7B34
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1802CBD20 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COperationStatusService::_GetCountTilesWhichCanSwitchMode(COperationStatusService *this)
{
  unsigned int v1; // edi
  unsigned __int64 i; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _BYTE v7[4]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h] BYREF

  v1 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 208LL))(v4, v7) >= 0 )
    {
      if ( v7[0] )
      {
        v5 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 120LL))(v5, &v8) >= 0 && v8 != 2 )
          ++v1;
      }
    }
  }
  return v1;
}
