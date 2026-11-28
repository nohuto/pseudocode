/*
 * XREFs of ?LogTriggerEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrigger@23@AEBVITriggerInst@23@@Z @ 0x1800A4FB4
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::BlackBox::LogTriggerEvent(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  __int64 v4; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  result = (unsigned __int64)((unsigned __int128)((__int64)(a1[1] - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( (a1[1] - *a1) / 48LL )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 40LL))(a3);
    return (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 32LL))(v4, v5);
  }
  return result;
}
