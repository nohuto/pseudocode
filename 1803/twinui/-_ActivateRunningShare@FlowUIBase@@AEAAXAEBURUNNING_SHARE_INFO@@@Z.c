/*
 * XREFs of ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x180323774
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180322590 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055598 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAA@XZ @ 0x180093058 (--1-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x180095FD0 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x18032062C (Windows--Internal--ComTaskPool--QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x180323520 (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 *     WPP_SF_s @ 0x1803242A8 (WPP_SF_s_ea_1803242A8.c)
 */

void __fastcall FlowUIBase::_ActivateRunningShare(FlowUIBase *this, const struct _GUID *a2)
{
  char *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h] BYREF
  IUnknown *pUnk; // [rsp+70h] [rbp+38h] BYREF
  __int64 v13; // [rsp+78h] [rbp+40h] BYREF
  __int64 v14; // [rsp+80h] [rbp+48h] BYREF
  __int64 v15; // [rsp+88h] [rbp+50h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v4 = RsiRepA(a2);
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 12), 12LL, v5, v4);
  }
  v14 = 0LL;
  v6 = *((_QWORD *)this + 27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v7 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, a2, &v14);
  if ( v7 < 0 )
    goto LABEL_18;
  if ( a2[1].Data1 == 2 )
  {
    pUnk = 0LL;
    v8 = v14;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnk);
    if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v8 + 176LL))(v8, &pUnk) >= 0 )
      v7 = CoAllowSetForegroundWindow(pUnk, 0LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnk);
  }
  if ( v7 < 0 )
    goto LABEL_18;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v13);
  v15 = *((_QWORD *)this + 28);
  LODWORD(pUnk) = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &v13,
         (__int64)&GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
         &v15,
         (unsigned int *)&pUnk);
  if ( v7 >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v10, (const struct Microsoft::WRL::WeakRef *)&v13);
    v9 = v14;
    v11 = v14;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___(v9, &v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>(&v10);
  }
  Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>(&v13);
  if ( v7 < 0 )
  {
LABEL_18:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xDu,
        (__int64)&WPP_64d8aad8393b33d56a7e5d52cc02885a_Traceguids,
        v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
}
