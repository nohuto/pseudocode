/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@_N@Foundation@Windows@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180028CE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>>>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool> > > *this,
        const _GUID *riid,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool> > > **ppvObject)
{
  unsigned int v3; // ebx
  int v4; // edi

  v3 = 0;
  *ppvObject = 0LL;
  if ( *(_QWORD *)&riid->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *ppvObject = this;
    this->AddRef(this);
  }
  else
  {
    if ( riid->Data1 == 1856446457
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9.Data4[4] )
    {
      *ppvObject = this;
      v4 = 0;
    }
    else
    {
      v4 = -2147467262;
      this = 0LL;
    }
    if ( v4 >= 0 )
      this->AddRef(this);
    return (unsigned int)v4;
  }
  return v3;
}
