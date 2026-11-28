/*
 * XREFs of ?_GetWlanNetworkSsid@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800EE570
 * Callers:
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EDFD0 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B7F3C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanNetworkSsid(
        SystemSettings::DataModel::CWifiAdapterProperties *this,
        unsigned __int16 **a2)
{
  const unsigned __int16 *v3; // r8
  unsigned __int64 v4; // r9
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-238h]
  int v7[4]; // [rsp+30h] [rbp-228h] BYREF
  _WORD v8[256]; // [rsp+40h] [rbp-218h] BYREF

  if ( !*((_DWORD *)this + 344) )
  {
    v3 = (const unsigned __int16 *)((char *)this + 864);
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    return _AllocStringWorker<CTCoAllocPolicy>((unsigned __int64)this, (__int64)a2, v3, v4, v6, a2);
  }
  v7[0] = 256;
  result = WlanUtf8SsidToDisplayName((char *)this + 1376, 1LL, v8, v7);
  if ( !(_DWORD)result )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v8[v4] );
    v3 = v8;
    return _AllocStringWorker<CTCoAllocPolicy>((unsigned __int64)this, (__int64)a2, v3, v4, v6, a2);
  }
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
