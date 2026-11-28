/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180007020
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D74F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D74F0.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077800 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase> *this,
        const _GUID *riid,
        void **ppvObject)
{
  unsigned int v3; // ebx
  int CanCastTo; // edi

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
  if ( riid->Data1 == 414587171
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_18b61923_3bcd_47eb_9e12_d0a60062921a.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_18b61923_3bcd_47eb_9e12_d0a60062921a.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_18b61923_3bcd_47eb_9e12_d0a60062921a.Data4[4] )
  {
    *ppvObject = this;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                  &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >,
                  riid,
                  ppvObject);
    if ( CanCastTo == -2147467262 )
      CanCastTo = -2147467262;
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvObject + 8LL))(*ppvObject);
  return (unsigned int)CanCastTo;
}
