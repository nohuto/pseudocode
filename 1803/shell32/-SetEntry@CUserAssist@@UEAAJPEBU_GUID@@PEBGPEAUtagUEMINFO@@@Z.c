/*
 * XREFs of ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180450BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18001DDD0 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800ECC90 (_alloca_probe.c)
 *     ?_Lock@CUserAssist@@AEAAJH@Z @ 0x18014E184 (-_Lock@CUserAssist@@AEAAJH@Z.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x180450E54 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804516FC (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804517F4 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x180451918 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180451A00 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 */

__int64 __fastcall CUserAssist::SetEntry(
        HANDLE *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const struct _FILETIME *a4)
{
  __int64 v8; // rcx
  bool v9; // zf
  DWORD dwHighDateTime; // eax
  CUADBLog *v11; // rdi
  CUserAssist *v12; // rcx
  struct CUADBLog *v14[2]; // [rsp+30h] [rbp-1088h] BYREF
  unsigned __int16 v15[2088]; // [rsp+40h] [rbp-1078h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &Shell32_UA_SetEntry_Start);
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v15, (__int64)a4, v14) )
  {
    v9 = (a4->dwHighDateTime & 0x2F) == 0;
    a4->dwHighDateTime &= 0x2Fu;
    if ( !v9 && (int)CUserAssist::_Lock(this, 0) >= 0 )
    {
      dwHighDateTime = a4->dwHighDateTime;
      v11 = v14[0];
      if ( (dwHighDateTime & 1) != 0 )
      {
        CUADBLog::SetFileTime(v14[0], v15, a4 + 3);
        dwHighDateTime = a4->dwHighDateTime;
      }
      if ( (dwHighDateTime & 2) != 0 )
      {
        CUADBLog::SetCount(v11, v15, 0LL, a4[1].dwHighDateTime);
        dwHighDateTime = a4->dwHighDateTime;
      }
      if ( (dwHighDateTime & 4) != 0 )
      {
        CUADBLog::SetCount(v11, v15, 1LL, a4[2].dwLowDateTime);
        dwHighDateTime = a4->dwHighDateTime;
      }
      if ( (dwHighDateTime & 8) != 0 )
      {
        CUADBLog::SetUserTime(v11, v15, a4[2].dwHighDateTime, (int *)v14);
        if ( LODWORD(v14[0]) )
          CUserAssist::_MayAdvanceOtherLogSession(v12, a2);
      }
      if ( (a4->dwHighDateTime & 0x20) != 0 )
        CUADBLog::SetExcludeNewAppFromMFU(v11, v15, a4[4].dwLowDateTime);
      ReleaseMutex(this[3]);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v8, &Shell32_UA_SetEntry_Stop);
  return 0LL;
}
