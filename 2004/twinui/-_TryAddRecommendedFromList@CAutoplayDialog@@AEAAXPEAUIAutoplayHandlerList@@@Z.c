/*
 * XREFs of ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x18015835C
 * Callers:
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1801566D4 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x180157014 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x180157294 (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x18014C918 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801581D0 (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 */

void __fastcall CAutoplayDialog::_TryAddRecommendedFromList(CAutoplayDialog *this, struct IAutoplayHandlerList *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  int v6; // eax
  unsigned int v7; // [rsp+40h] [rbp+10h] BYREF
  struct IAutoplayHandler *ppv; // [rsp+48h] [rbp+18h] BYREF

  v2 = *(_QWORD *)a2;
  v7 = -1;
  v4 = *((_QWORD *)this + 3);
  ppv = 0LL;
  if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, __int64, unsigned int *))(v2 + 40))(a2, v4, &v7) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, (LPVOID *)&ppv) >= 0
      && (*(int (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *((_QWORD *)this + 3)) >= 0 )
    {
      v6 = *((_QWORD *)this + 51)
         ? CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, ppv)
         : (*(unsigned __int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 128LL))(
             ppv,
             *((_QWORD *)this + 2));
      if ( v6 >= 0 && (int)CAutoPlayHandlerChooser::AddRecommendedHandler(this, ppv) >= 0 )
        goto LABEL_12;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct IAutoplayHandler **))(*(_QWORD *)a2 + 32LL))(
           a2,
           v7,
           &ppv) >= 0
      && (int)CAutoPlayHandlerChooser::AddRecommendedHandler(this, ppv) >= 0 )
    {
      (*(void (__fastcall **)(struct IAutoplayHandlerList *, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, v7);
LABEL_12:
      *((_DWORD *)this + 107) = 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
