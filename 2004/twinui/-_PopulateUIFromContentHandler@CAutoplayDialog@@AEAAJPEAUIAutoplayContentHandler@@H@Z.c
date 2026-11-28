/*
 * XREFs of ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x180157014
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180153AD0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x180156918 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_PopulateUIFromContentType@CAutoplayDialog@@AEAAJK@Z @ 0x1801571CC (-_PopulateUIFromContentType@CAutoplayDialog@@AEAAJK@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18000B770 (SHFormatResMessageArgAlloc.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x18014C650 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ @ 0x18014EB80 (-ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ.c)
 *     WPP_SF_ @ 0x180150F1C (WPP_SF_.c)
 *     ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x180156068 (-_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x18015835C (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromContentHandler(
        CAutoplayDialog *this,
        struct IAutoplayContentHandler *a2,
        int a3)
{
  int v6; // ebx
  int v7; // esi
  struct IAutoplayHandlerList *v9[2]; // [rsp+20h] [rbp-10h] BYREF
  int v10; // [rsp+68h] [rbp+38h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+48h] BYREF

  v9[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9);
  v6 = (*(__int64 (__fastcall **)(struct IAutoplayContentHandler *, struct IAutoplayHandlerList **))(*(_QWORD *)a2 + 120LL))(
         a2,
         v9);
  if ( v6 >= 0 )
  {
    v7 = 4;
    if ( (*((_DWORD *)this + 88) & 0x20CE) != 0
      && (*((_DWORD *)this + 88) & 0xFFFFDF31) == 0
      && (*(int (__fastcall **)(struct IAutoplayHandlerList *, const wchar_t *, HLOCAL *))(*(_QWORD *)v9[0] + 40LL))(
           v9[0],
           L"MSOpenFolder",
           &hMem) >= 0
      && (*(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD))(*(_QWORD *)v9[0] + 56LL))(
           v9[0],
           (unsigned int)hMem) >= 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x14u, (__int64)&WPP_e749d865168d34635d0bc124a43c07cf_Traceguids);
    }
    if ( *((_QWORD *)this + 3) )
      CAutoplayDialog::_TryAddRecommendedFromList(this, v9[0]);
    v6 = (*(__int64 (__fastcall **)(struct IAutoplayContentHandler *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v10);
    if ( v6 >= 0 )
    {
      hMem = 0LL;
      if ( (v10 & 1) != 0 )
      {
        *((_DWORD *)this + 82) |= 8u;
        v7 = 3;
        CAutoPlayHandlerChooser::ShowOtherChoicesHeader((DirectUI::Element **)this);
        v6 = SHFormatResMessageArgAlloc((__int64)&_ImageBase, (unsigned int)(a3 != 0) + 9926, (__int64)&hMem);
      }
      else if ( (v10 & 0x8000) != 0 )
      {
        v7 = 5;
      }
      if ( v6 >= 0 )
      {
        v6 = CAutoPlayHandlerChooser::AddHandlerGroup((__int64)this, (__int64)v9[0], (const unsigned __int16 *)hMem, v7);
        if ( v6 >= 0 && (v10 & 0x8000) != 0 )
          CAutoplayDialog::_CountGeneralHandlers(this, v9[0]);
      }
      LocalFree(hMem);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9);
  return (unsigned int)v6;
}
