/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005D510
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D7630 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D7630.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider> **ppvObject)
{
  unsigned int v3; // ebx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider> *v4; // r10
  __int64 v5; // r10
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>_vtbl *v7; // rax

  v3 = 0;
  *ppvObject = 0LL;
  v4 = this;
  if ( *(_QWORD *)&riid->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *ppvObject = this;
    v7 = this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISnapServiceProviderInternal,ISnapServiceProvider>::ISnapServiceProviderInternal::ISnapServiceProvider::IUnknown::__vftable;
    goto LABEL_8;
  }
  if ( riid->Data1 == -172187007
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_f5bca281_598d_4411_a252_74a25d86fc95.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_f5bca281_598d_4411_a252_74a25d86fc95.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_f5bca281_598d_4411_a252_74a25d86fc95.Data4[4] )
  {
LABEL_7:
    *ppvObject = v4;
    this = v4;
    v7 = v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISnapServiceProviderInternal,ISnapServiceProvider>::ISnapServiceProviderInternal::ISnapServiceProvider::IUnknown::__vftable;
LABEL_8:
    v7->AddRef(this);
    return v3;
  }
  if ( InlineIsEqualGUID(riid, &GUID_fff59320_db70_4865_8fed_8b502d692f12) )
  {
    v4 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider> *)(v5 + 8);
    goto LABEL_7;
  }
  return (unsigned int)-2147467262;
}
