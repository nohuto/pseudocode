/*
 * XREFs of ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x1803DBF64
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1803DBB88 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x1803DAE00 (-_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ.c)
 *     WPP_SF_ddd @ 0x1803DD4F0 (WPP_SF_ddd.c)
 */

__int64 __fastcall SharingUI::_GetExtensionsAndDataFormats(SharingUI *this)
{
  IDataTransferBroker *ptr; // rcx
  unsigned int v3; // edx
  int v4; // ebx
  const _GUID *v5; // r8
  unsigned int v6; // esi
  IDataTransferBroker *v7; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v8; // r8
  wchar_t *v9; // r15
  unsigned __int64 celem; // rdx
  wchar_t **v11; // rdx
  wchar_t *psz; // rcx
  unsigned int i; // esi
  IDataTransferBroker *v14; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v15; // r8
  wchar_t *v16; // r15
  unsigned __int64 v17; // rdx
  wchar_t **v18; // rdx
  wchar_t *v19; // rcx
  unsigned int cExtensions; // [rsp+70h] [rbp+40h] BYREF
  unsigned int cDataFormats; // [rsp+78h] [rbp+48h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszFileExtension; // [rsp+80h] [rbp+50h] BYREF

  SharingUI::_CleanupExtensionsAndDataFormats(this);
  ptr = this->_spSharingPlatform.ptr_;
  cDataFormats = 0;
  cExtensions = 0;
  v4 = ptr->EnsureSupportedDataPackageFormat(ptr, &cDataFormats);
  if ( v4 >= 0 )
  {
    v4 = this->_spSharingPlatform.ptr_->EnsureSupportedFileExtension(this->_spSharingPlatform.ptr_, &cExtensions);
    if ( v4 >= 0 )
    {
      v4 = 0;
      v3 = cDataFormats + cExtensions;
      v6 = 0;
      if ( !(cDataFormats + cExtensions) )
        v4 = -2147418113;
      if ( v3 )
      {
        do
        {
          if ( v6 >= cDataFormats )
            break;
          v7 = this->_spSharingPlatform.ptr_;
          spszFileExtension._psz = 0LL;
          CoTaskMemFree(0LL);
          v4 = v7->GetSupportedDataPackageFormatAt(v7, v6, &spszFileExtension._psz);
          if ( v4 < 0 )
          {
            psz = spszFileExtension._psz;
          }
          else
          {
            v9 = spszFileExtension._psz;
            celem = this->_rgpszDataFormats._celem;
            v4 = 0;
            if ( celem != this->_rgpszDataFormats._celemCapacity
              || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                         (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgpszDataFormats,
                         celem + 1,
                         v8),
                  v4 >= 0) )
            {
              v11 = &this->_rgpszDataFormats._parray[this->_rgpszDataFormats._celem++];
              if ( v11 )
                *v11 = v9;
            }
            psz = spszFileExtension._psz;
            if ( v4 >= 0 )
              psz = 0LL;
            spszFileExtension._psz = psz;
          }
          CoTaskMemFree(psz);
          ++v6;
        }
        while ( v4 >= 0 );
      }
      for ( i = 0; v4 >= 0 && i < cExtensions; ++i )
      {
        v14 = this->_spSharingPlatform.ptr_;
        spszFileExtension._psz = 0LL;
        CoTaskMemFree(0LL);
        v4 = v14->GetSupportedFileExtensionAt(v14, i, &spszFileExtension._psz);
        if ( v4 < 0 )
        {
          v19 = spszFileExtension._psz;
        }
        else
        {
          v16 = spszFileExtension._psz;
          v17 = this->_rgpszFileExtensions._celem;
          v4 = 0;
          if ( v17 != this->_rgpszFileExtensions._celemCapacity
            || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                       (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgpszFileExtensions,
                       v17 + 1,
                       v15),
                v4 >= 0) )
          {
            v18 = &this->_rgpszFileExtensions._parray[this->_rgpszFileExtensions._celem++];
            if ( v18 )
              *v18 = v16;
          }
          v19 = spszFileExtension._psz;
          if ( v4 >= 0 )
            v19 = 0LL;
          spszFileExtension._psz = v19;
        }
        CoTaskMemFree(v19);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v3, v5, v4, cDataFormats, cExtensions);
  }
  return (unsigned int)v4;
}
