/*
 * XREFs of ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z @ 0x18004570C
 * Callers:
 *     ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x180045370 (-OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x180045490 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?Initialize@CExecuteVerbOnProperty@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1803C4F80 (-Initialize@CExecuteVerbOnProperty@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IPropertyBag>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = *a1;
    }
    v6 = v2;
    *a1 = a2;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v6);
  }
  return a1;
}
