/*
 * XREFs of ?GetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAPEAUIShellView@@@Z @ 0x180336240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x18033490C (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z @ 0x180334D88 (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::GetCachedView(
        CPickerController *this,
        IShellItem *psi,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > **ppsv)
{
  const CPickerController::SHELL_VIEW_CACHE_ENTRY *v5; // rax
  const CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY> *v6; // rdx
  int v7; // ebx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v8; // rbx
  CPickerController::SHELL_VIEW_CACHE_ENTRY v10; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int64 iEntry; // [rsp+60h] [rbp+8h] BYREF

  *ppsv = 0LL;
  CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(&v10, psi, 0LL);
  v7 = CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
         (CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY> > *)&this->_clrCurrentBackgroundColor,
         v6,
         v5,
         &iEntry);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v10.spsv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v10);
  if ( v7 >= 0 )
  {
    v8 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)(*(_QWORD *)&this->_clrCurrentBackgroundColor
                                                                                 + 24 * iEntry);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v8 + 1);
    *ppsv = v8[1].ptr_;
    return 0;
  }
  return (unsigned int)v7;
}
