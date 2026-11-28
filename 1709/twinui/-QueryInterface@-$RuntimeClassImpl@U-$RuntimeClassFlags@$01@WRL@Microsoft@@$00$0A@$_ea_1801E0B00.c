/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E0B00
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180101B00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180101B00.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase> *this,
        const _GUID *riid,
        Microsoft::WRL::FtmBase **ppvObject)
{
  unsigned int v3; // ebx
  int v4; // edi

  v3 = 0;
  *ppvObject = 0LL;
  if ( *(_QWORD *)&riid->Data1 != __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( riid->Data1 == 1205657007
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6.Data4[4] )
    {
      *ppvObject = (Microsoft::WRL::FtmBase *)this;
      v4 = 0;
    }
    else
    {
      v4 = -2147467262;
      if ( (int)Microsoft::WRL::FtmBase::CanCastTo(
                  &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>,
                  riid,
                  ppvObject) >= 0 )
        v4 = 0;
      if ( v4 < 0 )
        return (unsigned int)v4;
    }
    (*ppvObject)->AddRef(*ppvObject);
    return (unsigned int)v4;
  }
  *ppvObject = (Microsoft::WRL::FtmBase *)this;
  this->AddRef(this);
  return v3;
}
