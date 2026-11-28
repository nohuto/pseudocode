/*
 * XREFs of ?_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ @ 0x18046E63C
 * Callers:
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x18046D790 (-IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ.c)
 *     ?_IsConnected@CMtPtRemote@@AEAAHXZ @ 0x18046E148 (-_IsConnected@CMtPtRemote@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall CMtPtRemote::_UpdateWNetGCStatus(CMtPtRemote *this)
{
  DWORD nLength; // [rsp+20h] [rbp-238h] BYREF
  WCHAR LocalName[6]; // [rsp+24h] [rbp-234h] BYREF
  WCHAR RemoteName[264]; // [rsp+30h] [rbp-228h] BYREF

  nLength = 260;
  LocalName[0] = 0;
  StringCchCopyW((char *)LocalName, 3LL, (char *)this + 52);
  *((_DWORD *)this + 146) = WNetGetConnectionW(LocalName, RemoteName, &nLength);
}
