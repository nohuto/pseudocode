/*
 * XREFs of GetNativeSystemInfo @ 0x180043B10
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemInfoInternal @ 0x1800431B8 (GetSystemInfoInternal.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

void __stdcall GetNativeSystemInfo(LPSYSTEM_INFO lpSystemInfo)
{
  _WORD v2[8]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE NativeSystemInformation[64]; // [rsp+30h] [rbp-58h] BYREF

  if ( RtlGetNativeSystemInformation(0, NativeSystemInformation, 0x40u, 0LL) >= 0
    && RtlGetNativeSystemInformation(1u, v2, 0xCu, 0LL) >= 0 )
  {
    GetSystemInfoInternal((__int64)NativeSystemInformation, v2, lpSystemInfo);
  }
}
