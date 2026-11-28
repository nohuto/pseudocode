/*
 * XREFs of ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x18015D91C
 * Callers:
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x18015B7B8 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x18015C0F0 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x18015C36C (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x180152598 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x18015D790 (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 */

void __fastcall CAutoplayDialog::_TryAddRecommendedFromList(CAutoplayDialog *this, struct IAutoplayHandlerList *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // [rsp+50h] [rbp+20h] BYREF
  struct IAutoplayHandler *ppv; // [rsp+58h] [rbp+28h] BYREF

  v2 = *(_QWORD *)a2;
  v12 = -1;
  v4 = *((_QWORD *)this + 3);
  ppv = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, __int64, unsigned int *))(v2 + 40))(a2, v4, &v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( v6 < 0 )
  {
    if ( CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, (LPVOID *)&ppv) >= 0
      && (*(int (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *((_QWORD *)this + 3)) >= 0 )
    {
      v9 = *((_QWORD *)this + 51)
         ? CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, ppv)
         : (*(unsigned __int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 128LL))(
             ppv,
             *((_QWORD *)this + 2));
      if ( v9 >= 0 && (int)CAutoPlayHandlerChooser::AddRecommendedHandler(this, ppv, v10, v11) >= 0 )
        goto LABEL_12;
    }
  }
  else if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct IAutoplayHandler **))(*(_QWORD *)a2 + 32LL))(
              a2,
              v12,
              &ppv) >= 0
         && (int)CAutoPlayHandlerChooser::AddRecommendedHandler(this, ppv, v7, v8) >= 0 )
  {
    (*(void (__fastcall **)(struct IAutoplayHandlerList *, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, v12);
LABEL_12:
    *((_DWORD *)this + 107) = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
