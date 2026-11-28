/*
 * XREFs of ?_CalcPathSpeed@CMtPtRemote@@AEAAXXZ @ 0x1803FE4E0
 * Callers:
 *     ?IsSlow@CMtPtRemote@@UEAAHXZ @ 0x1803FE350 (-IsSlow@CMtPtRemote@@UEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

void __fastcall CMtPtRemote::_CalcPathSpeed(CMtPtRemote *this)
{
  _NETRESOURCEW NetResource; // [rsp+20h] [rbp-60h] BYREF
  _NETCONNECTINFOSTRUCT NetConnectInfoStruct; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 v4; // [rsp+68h] [rbp-18h] BYREF

  *((_DWORD *)this + 149) = 0;
  memset(&NetConnectInfoStruct, 0, sizeof(NetConnectInfoStruct));
  memset_0(&NetResource, 0, sizeof(NetResource));
  NetConnectInfoStruct.cbStructure = 20;
  v4 = 0;
  StringCchCopyW((char *)&v4, 3LL, (char *)this + 52);
  NetResource.lpLocalName = &v4;
  MultinetGetConnectionPerformanceW(&NetResource, &NetConnectInfoStruct);
  *((_DWORD *)this + 149) = NetConnectInfoStruct.dwSpeed;
}
