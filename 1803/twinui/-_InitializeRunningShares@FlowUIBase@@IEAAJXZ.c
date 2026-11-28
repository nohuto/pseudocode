/*
 * XREFs of ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180323AF4
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180321A50 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180323FE0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x1803205CC (--$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRunni.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x180323934 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 */

__int64 __fastcall FlowUIBase::_InitializeRunningShares(FlowUIBase *this)
{
  HRESULT v2; // ebx
  LPVOID v3; // rbx
  CRunningShareSink **v4; // rax
  struct CSafeElementProxy *v5; // rcx
  struct CSafeElementProxy *v6; // rax
  __int64 v7; // rdx
  LPVOID ppv; // [rsp+58h] [rbp+28h] BYREF
  struct CSafeElementProxy *v10; // [rsp+60h] [rbp+30h] BYREF
  CRunningShareSink *v11; // [rsp+68h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v2 >= 0 )
  {
    v3 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
    v2 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &SID_RunningShareManager,
           &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
           (char *)this + 216);
    if ( v2 >= 0 )
    {
      v2 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
      if ( v2 >= 0 )
      {
        v10 = (struct CSafeElementProxy *)*((_QWORD *)this + 25);
        v4 = Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(&v11, &v10);
        v5 = 0LL;
        if ( &v10 != v4 )
        {
          v5 = *v4;
          *v4 = 0LL;
        }
        v6 = (struct CSafeElementProxy *)*((_QWORD *)this + 37);
        *((_QWORD *)this + 37) = v5;
        v10 = v6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        v7 = *((_QWORD *)this + 37);
        v2 = v7 == 0 ? 0x8007000E : 0;
        if ( v7 )
          v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, char *))(**((_QWORD **)this + 27) + 24LL))(
                 *((_QWORD *)this + 27),
                 v7,
                 1LL,
                 *((unsigned int *)this + 72),
                 (char *)this + 304);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
