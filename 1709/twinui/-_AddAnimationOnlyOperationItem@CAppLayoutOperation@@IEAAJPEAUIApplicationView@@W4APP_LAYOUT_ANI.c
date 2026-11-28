/*
 * XREFs of ?_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804A5864
 * Callers:
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ @ 0x1804A6B54 (-_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1PEBUtagRECT@@222HHW4APP_LAYOUT_ANIMATION_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AAE38 (-s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CAppLayoutOperation::_AddAnimationOnlyOperationItem(
        CAppLayoutOperation *this,
        IApplicationView *pView,
        APP_LAYOUT_ANIMATION_TYPE animationType)
{
  int Instance; // esi
  IAppLayoutOperationItem *v7; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v8; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v10; // rdx
  const _GUID *v12; // [rsp+58h] [rbp-59h]
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> spOpItem; // [rsp+68h] [rbp-49h] BYREF
  Geometry::CRect rcNew; // [rsp+70h] [rbp-41h] BYREF
  Geometry::CRect rcOld; // [rsp+80h] [rbp-31h] BYREF
  _BYTE viewDataNew[40]; // [rsp+90h] [rbp-21h] OVERLAPPED BYREF
  _BYTE viewDataOld[40]; // [rsp+B8h] [rbp+7h] OVERLAPPED BYREF
  int v18; // [rsp+E0h] [rbp+2Fh]

  memset(&viewDataOld[8], 0, 32);
  v18 = 3;
  *(_DWORD *)viewDataOld = 3;
  *(_QWORD *)&rcOld.right = 0LL;
  memset(viewDataNew, 0, sizeof(viewDataNew));
  *(_QWORD *)&rcNew.right = 0LL;
  *(_QWORD *)&rcOld.left = 0LL;
  *(_QWORD *)&rcNew.left = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rcNew);
  Instance = CAppLayoutOperationItem::s_CreateInstance(
               pView,
               (APPLICATION_VIEW_DATA *)&viewDataOld[8],
               (APPLICATION_VIEW_DATA *)&viewDataNew[8],
               (const tagRECT *)&rcOld.right,
               (const tagRECT *)&rcOld.right,
               (const tagRECT *)&rcNew.right,
               (const tagRECT *)&rcNew.right,
               0,
               0,
               animationType,
               v12,
               (void **)&rcNew);
  if ( Instance >= 0 )
  {
    v7 = *(IAppLayoutOperationItem **)&rcNew.left;
    spOpItem.ptr_ = *(IAppLayoutOperationItem **)&rcNew.left;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spOpItem);
    celem = this->_rgOpItems._celem;
    Instance = 0;
    if ( celem != this->_rgOpItems._celemCapacity
      || (Instance = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                       &this->_rgOpItems,
                       celem + 1,
                       v8),
          Instance >= 0) )
    {
      v10 = &this->_rgOpItems._parray[this->_rgOpItems._celem++];
      if ( v10 )
      {
        v10->ptr_ = 0LL;
        if ( v10 != &spOpItem )
        {
          v10->ptr_ = v7;
          spOpItem.ptr_ = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rcNew);
  return (unsigned int)Instance;
}
