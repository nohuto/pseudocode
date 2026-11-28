/*
 * XREFs of GetSystemInfo @ 0x180043130
 * Callers:
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180042EC8 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 * Callees:
 *     GetSystemInfoInternal @ 0x1800431B8 (GetSystemInfoInternal.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

void __stdcall GetSystemInfo(LPSYSTEM_INFO lpSystemInfo)
{
  _BYTE v2[16]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE SystemInformation[64]; // [rsp+30h] [rbp-58h] BYREF

  if ( NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0
    && NtQuerySystemInformation(SystemProcessorInformation, v2, 0xCu, 0LL) >= 0 )
  {
    GetSystemInfoInternal(SystemInformation, v2, lpSystemInfo);
  }
}
