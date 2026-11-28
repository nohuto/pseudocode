/*
 * XREFs of ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x180186B60
 * Callers:
 *     ??_GEdgeUiHint@@EEAAPEAXI@Z @ 0x180186A90 (--_GEdgeUiHint@@EEAAPEAXI@Z.c)
 *     ?Hide@EdgeUiHint@@UEAAX_N@Z @ 0x180186FA0 (-Hide@EdgeUiHint@@UEAAX_N@Z.c)
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x1801870F4 (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 *     ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z @ 0x180187420 (-SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x180187738 (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801868EC (--$As@UIEdgeUiInputHintHost@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

void __fastcall EdgeUiHint::DestroyHint(EdgeUiHint *this, char a2)
{
  HWND v3; // rcx
  int v4; // edi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = (HWND)*((_QWORD *)this + 6);
  if ( v3 )
  {
    if ( a2 )
    {
      DestroyWindow(v3);
      *((_QWORD *)this + 6) = 0LL;
      v5 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>((_QWORD *)this + 2, &v5) >= 0 )
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 32LL))(v5, (char *)this + 24);
      KillTimer(*((HWND *)this + 6), *((_QWORD *)this + 7));
      *((_QWORD *)this + 7) = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    }
    else if ( IsWindowVisible(v3) )
    {
      v4 = DwmpBeginTransitionRequest(5LL);
      if ( v4 >= 0 )
        v4 = DwmpTransitionWindow(*((_QWORD *)this + 6), 537919514LL);
      ShowWindow(*((HWND *)this + 6), 0);
      if ( v4 < 0 )
        SendMessageW(*((HWND *)this + 6), 0x32Au, 5uLL, 4LL);
      else
        DwmpEndTransitionRequest(5LL);
    }
  }
}
