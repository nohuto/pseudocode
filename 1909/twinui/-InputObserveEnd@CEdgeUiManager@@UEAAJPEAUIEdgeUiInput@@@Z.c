/*
 * XREFs of ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180006BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180006D24 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180026A10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::InputObserveEnd(CEdgeUiManager *this, struct IUnknown *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  int v6; // ebx
  struct IUnknown *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
  v4 = 0LL;
  v5 = 0LL;
  if ( *((_QWORD *)this + 43) )
  {
    while ( !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*((_QWORD *)this + 42) + 8 * v5), a2) )
    {
      if ( (unsigned __int64)++v5 >= *((_QWORD *)this + 43) )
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
      (char *)this + 336,
      v4);
    CEdgeUiManager::_LayoutEdgeUiInputs((char *)this - 152, 6LL);
  }
  return (unsigned int)v6;
}
