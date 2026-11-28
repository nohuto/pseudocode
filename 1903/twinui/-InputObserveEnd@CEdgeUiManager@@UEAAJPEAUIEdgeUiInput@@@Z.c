/*
 * XREFs of ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180006E40
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180006FC4 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800758F0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::InputObserveEnd(CEdgeUiManager *this, IImmersiveWindowManager *pEdgeInput)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  int v6; // ebx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v8; // [rsp+40h] [rbp+8h] BYREF

  v8.ptr_ = pEdgeInput;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v8);
  v4 = 0LL;
  v5 = 0LL;
  if ( this->_rgInputs[1].ptr_ )
  {
    while ( !SHIsSameObject((IUnknown *)this->_rgInputs[0].ptr_[v5].__vftable, pEdgeInput) )
    {
      if ( (IEdgeUiInput *)++v5 >= this->_rgInputs[1].ptr_ )
        goto LABEL_7;
    }
    v4 = v5;
    v6 = 0;
  }
  else
  {
LABEL_7:
    v6 = -2147319765;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( v6 >= 0 )
  {
    CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::RemoveAt(
      (CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput> > > *)this->_rgInputs,
      v4);
    CEdgeUiManager::_LayoutEdgeUiInputs((CEdgeUiManager *)((char *)this - 152), EDGE_LAYOUT_INPUTEND);
  }
  return (unsigned int)v6;
}
