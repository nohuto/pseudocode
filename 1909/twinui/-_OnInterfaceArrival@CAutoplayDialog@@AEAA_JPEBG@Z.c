/*
 * XREFs of ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x180176318
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x1801758E0 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x18016CA40 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x18016ED40 (-ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x18017848C (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801785D0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 *     WPP_SF_S @ 0x180178EE0 (WPP_SF_S.c)
 */

__int64 __fastcall CAutoplayDialog::_OnInterfaceArrival(CAutoplayDialog *this, const unsigned __int16 *a2)
{
  int v4; // ebx
  int v5; // eax
  unsigned int i; // esi
  struct IAutoplayHandlerList *v7; // rbx
  int v8; // eax
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  PCWSTR psz1; // [rsp+38h] [rbp-8h] BYREF
  int v12; // [rsp+60h] [rbp+20h] BYREF
  struct IAutoplayHandlerList *v13; // [rsp+70h] [rbp+30h] BYREF
  struct IAutoplayHandler *v14; // [rsp+78h] [rbp+38h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 7), 24LL, &WPP_973476c37d4f31b82a4ca6e8afadece6_Traceguids);
  }
  if ( !*((_QWORD *)this + 55)
    && CoCreateInstance(&CLSID_AutoplayDeviceHandler, 0LL, 3u, &GUID_a74de05b_c901_4506_a161_7f66e5f908f9, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, a2) >= 0 )
    {
      v13 = 0LL;
      v4 = *((_DWORD *)this + 118);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      if ( v4 )
        v5 = (*(__int64 (__fastcall **)(_QWORD, struct IAutoplayHandlerList **))(**((_QWORD **)this + 51) + 136LL))(
               *((_QWORD *)this + 51),
               &v13);
      else
        v5 = (*(__int64 (__fastcall **)(LPVOID, struct IAutoplayHandlerList **))(*(_QWORD *)ppv + 120LL))(ppv, &v13);
      if ( v5 >= 0 )
      {
        v12 = 0;
        (*(void (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v13 + 24LL))(v13, &v12);
        if ( v12 )
        {
          if ( *((_QWORD *)this + 3) && !*((_DWORD *)this + 118) )
            CAutoplayDialog::_TryAddRecommendedFromList(this, v13);
          (*(void (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v13 + 24LL))(v13, &v12);
          for ( i = 0; (int)i < v12; ++i )
          {
            v14 = 0LL;
            v7 = v13;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
            if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct IAutoplayHandler **))(*(_QWORD *)v7 + 32LL))(
                   v7,
                   i,
                   &v14) >= 0
              && (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)v14 + 32LL))(v14, &psz1) >= 0 )
            {
              v8 = StrCmpW(psz1, L"MSTakeNoAction");
              CAutoPlayHandlerChooser::AddHandler(
                (DirectUI::Element **)this,
                v14,
                *((_DWORD *)this + 118) != 0 ? 2 : 4,
                v8 == 0);
              CoTaskMemFree((LPVOID)psz1);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          }
          CAutoPlayHandlerChooser::ShowBanner(this, 1);
          CAutoplayDialog::_TryShowUI(this);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 1LL;
}
