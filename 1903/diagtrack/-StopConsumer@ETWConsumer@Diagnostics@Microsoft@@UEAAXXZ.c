/*
 * XREFs of ?StopConsumer@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801BB880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1801BC264 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::StopConsumer(Microsoft::Diagnostics::ETWConsumer *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int v4; // eax
  int v5; // eax
  const GUID *v6; // r8
  const GUID *v7; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-70h] BYREF
  char *v9; // [rsp+58h] [rbp-50h]
  int v10; // [rsp+60h] [rbp-48h]
  int v11; // [rsp+64h] [rbp-44h]
  _BYTE v12[32]; // [rsp+68h] [rbp-40h] BYREF
  char *v13; // [rsp+88h] [rbp-20h]
  int v14; // [rsp+90h] [rbp-18h]
  int v15; // [rsp+94h] [rbp-14h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
  {
    v9 = (char *)this + 80;
    v10 = 1;
    v11 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E0E04, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_BYTE *)this + 601) = 1;
  v4 = _Mtx_lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  if ( v4 )
    std::_Throw_C_error(v4);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
    (char *)this + 592,
    -1LL);
  v5 = _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
    {
      v13 = (char *)this + 80;
      v14 = 1;
      v15 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E0E54, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)v12);
    }
  }
}
