/*
 * XREFs of ?_GetFormatInfoDeviceInfo@CFormatEngine@@AEAAXXZ @ 0x1802214FC
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x18021F920 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFormatEngine::_GetFormatInfoDeviceInfo(CFormatEngine *this)
{
  _DWORD v2[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+28h] [rbp-20h]

  if ( (*((unsigned __int8 (__fastcall **)(char *, _DWORD *, __int64))this + 7))((char *)this + 670, v2, 16LL) )
  {
    if ( *((_DWORD *)this + 209) )
      *((_QWORD *)this + 86) = v3 * v2[1];
    *((_DWORD *)this + 210) = v2[0] & 0x80;
  }
}
