/*
 * XREFs of ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x180158D74
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x180158310 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x18014EC00 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x180150F10 (-ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x18015A9FC (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x18015AB50 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 *     WPP_SF_S @ 0x18015B48C (WPP_SF_S.c)
 */

__int64 __fastcall CAutoplayDialog::_OnInterfaceArrival(CAutoplayDialog *this, const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int i; // esi
  struct IAutoplayHandlerList *v6; // rbx
  int v7; // eax
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  PCWSTR psz1; // [rsp+38h] [rbp-8h] BYREF
  int v11; // [rsp+60h] [rbp+20h] BYREF
  struct IAutoplayHandlerList *v12; // [rsp+70h] [rbp+30h] BYREF
  struct IAutoplayHandler *v13; // [rsp+78h] [rbp+38h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 7), 24LL, &WPP_e749d865168d34635d0bc124a43c07cf_Traceguids);
  }
  if ( !*((_QWORD *)this + 55)
    && CoCreateInstance(&CLSID_AutoplayDeviceHandler, 0LL, 3u, &GUID_a74de05b_c901_4506_a161_7f66e5f908f9, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, a2) >= 0 )
    {
      v12 = 0LL;
      if ( *((_DWORD *)this + 118) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        v4 = (*(__int64 (__fastcall **)(_QWORD, struct IAutoplayHandlerList **))(**((_QWORD **)this + 51) + 136LL))(
               *((_QWORD *)this + 51),
               &v12);
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        v4 = (*(__int64 (__fastcall **)(LPVOID, struct IAutoplayHandlerList **))(*(_QWORD *)ppv + 120LL))(ppv, &v12);
      }
      if ( v4 >= 0 )
      {
        v11 = 0;
        (*(void (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v12 + 24LL))(v12, &v11);
        if ( v11 )
        {
          if ( *((_QWORD *)this + 3) && !*((_DWORD *)this + 118) )
            CAutoplayDialog::_TryAddRecommendedFromList(this, v12);
          (*(void (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v12 + 24LL))(v12, &v11);
          for ( i = 0; (int)i < v11; ++i )
          {
            v13 = 0LL;
            v6 = v12;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
            if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct IAutoplayHandler **))(*(_QWORD *)v6 + 32LL))(
                   v6,
                   i,
                   &v13) >= 0
              && (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)v13 + 32LL))(v13, &psz1) >= 0 )
            {
              v7 = StrCmpW(psz1, L"MSTakeNoAction");
              CAutoPlayHandlerChooser::AddHandler(
                (DirectUI::Element **)this,
                v13,
                *((_DWORD *)this + 118) != 0 ? 2 : 4,
                v7 == 0);
              CoTaskMemFree((LPVOID)psz1);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          }
          CAutoPlayHandlerChooser::ShowBanner(this, 1);
          CAutoplayDialog::_TryShowUI(this);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 1LL;
}
