/*
 * XREFs of ?StopConsumer@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18015BE70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x18015CF08 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::StopConsumer(
        Microsoft::Diagnostics::ETWConsumer *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  int v5; // eax
  int v6; // eax
  const GUID *v7; // r8
  const GUID *v8; // r9
  _QWORD pData[5]; // [rsp+38h] [rbp-70h] BYREF
  int v10; // [rsp+60h] [rbp-48h]
  int v11; // [rsp+64h] [rbp-44h]
  _BYTE v12[32]; // [rsp+68h] [rbp-40h] BYREF
  char *v13; // [rsp+88h] [rbp-20h]
  int v14; // [rsp+90h] [rbp-18h]
  int v15; // [rsp+94h] [rbp-14h]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x90) != 0 && (qword_1802D0108 & 0x90) == qword_1802D0108 )
  {
    pData[4] = (char *)this + 80;
    v10 = 1;
    v11 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023641F, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_BYTE *)this + 601) = 1;
  v5 = _Mtx_lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  if ( v5 )
    std::_Throw_C_error(v5);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
    (char *)this + 592,
    -1LL);
  v6 = _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  if ( v6 )
    std::_Throw_C_error(v6);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x90) != 0 && (qword_1802D0108 & 0x90) == qword_1802D0108 )
  {
    v13 = (char *)this + 80;
    v14 = 1;
    v15 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236381, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)v12);
  }
}
