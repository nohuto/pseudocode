/*
 * XREFs of ?LogTriggerEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrigger@23@AEBVITriggerInst@23@@Z @ 0x1800C1FEC
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801B6728 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::BlackBox::LogTriggerEvent(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax

  result = (unsigned __int64)((unsigned __int128)((__int64)(a1[1] - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( (a1[1] - *a1) / 48LL )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 48LL))(a3);
  return result;
}
