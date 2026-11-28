/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreen@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000FCE0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreen@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D78C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D78C0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreen,Microsoft::WRL::FtmBase>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreen,Microsoft::WRL::FtmBase> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreen,Microsoft::WRL::FtmBase> **ppvObject)
{
  unsigned int v3; // ebx
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const _GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r11
  _QWORD *v10; // r8
  __int64 v11; // r11
  int v12; // edi

  v3 = 0;
  *ppvObject = 0LL;
  if ( *(_QWORD *)&riid->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *ppvObject = this;
    this->AddRef(this);
    return v3;
  }
  if ( InlineIsEqualGUID(riid, &GUID_0e0da070_2224_4934_8090_041f7ff223eb) )
  {
    *v5 = v6;
  }
  else
  {
    if ( !InlineIsEqualGUID(v4, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    {
      if ( InlineIsEqualGUID(v7, &GUID_00000003_0000_0000_c000_000000000046) )
      {
        *v10 = v11;
        v12 = 0;
      }
      else
      {
        v12 = -2147467262;
        v6 = 0LL;
      }
      if ( v12 < 0 )
        return (unsigned int)v12;
      goto LABEL_11;
    }
    *v8 = v9;
  }
  v12 = 0;
LABEL_11:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return (unsigned int)v12;
}
