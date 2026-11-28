/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1801EDCD4
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1801E8F80 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memmove_0 @ 0x180019D54 (memmove_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020940 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x1800B79E0 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800D8ECC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E5080 (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x1801E50C4 (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PEAGV-$CSimpleArrayStandar.c)
 *     ??$SortEx@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJAEBVExtensionCompare@CExtensionList@@@Z @ 0x1801E546C (--$SortEx@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x1801E5508 (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1801E7D8C (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1801ECF08 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 */

__int64 CExtensionList::_InitializeWithFilterAndSortOptions(
        _QWORD *a1,
        __int64 *a2,
        struct ICondition *a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6,
        ...)
{
  struct IPropertyStore *v6; // r15
  unsigned __int64 v7; // rbx
  int ExtensionIdFromExtensionItem; // edi
  struct IPropertyStoreVtbl *lpVtbl; // rax
  unsigned int v13; // esi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  void *v17; // r8
  unsigned __int64 v18; // rcx
  struct IPropertyStore *v19; // rbx
  struct IPropertyStore **v20; // rdx
  unsigned __int64 i; // rsi
  __int64 v22; // rax
  struct IExtensionListItem *v23; // rbx
  int v24; // eax
  struct CONDITIONEVALPROPS *v25; // r8
  struct IQueryContinue *v26; // r9
  __int64 v27; // rax
  __int64 v28; // rdx
  void *v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r15
  __int64 *v32; // rcx
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v37; // [rsp+20h] [rbp-60h]
  PCWSTR v38; // [rsp+30h] [rbp-50h] BYREF
  struct IExtensionListItem *v39; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v41; // [rsp+48h] [rbp-38h] BYREF
  int v42; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v44; // [rsp+60h] [rbp-20h]
  __int64 v45; // [rsp+68h] [rbp-18h]
  __int64 v46; // [rsp+70h] [rbp-10h]
  struct IPropertyStore *v48; // [rsp+E0h] [rbp+60h] BYREF
  va_list va; // [rsp+E0h] [rbp+60h]
  va_list va1; // [rsp+E8h] [rbp+68h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v48 = va_arg(va1, struct IPropertyStore *);
  v6 = v48;
  v7 = 0LL;
  pv = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  ExtensionIdFromExtensionItem = 0;
  if ( !v48 )
    goto LABEL_24;
  lpVtbl = v48->lpVtbl;
  LODWORD(v38) = 0;
  ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, PCWSTR *))lpVtbl->GetCount)(
                                   v48,
                                   &v38);
  if ( ExtensionIdFromExtensionItem < 0 )
    goto LABEL_24;
  v13 = 0;
  while ( v13 < (unsigned int)v38 )
  {
    v39 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, GUID *, struct IExtensionListItem **))v6->lpVtbl->GetAt)(
                                     v6,
                                     v13,
                                     &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                     &v39);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      string = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(v39, (struct Windows::Internal::String *)&string);
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((struct IPropertyStore **)va);
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v16 = -1LL;
        do
          ++v16;
        while ( StringRawBuffer[v16] );
        ExtensionIdFromExtensionItem = _AllocStringWorker<CTCoAllocPolicy>(
                                         (unsigned __int64)va,
                                         v15,
                                         StringRawBuffer,
                                         v16,
                                         v37,
                                         (STRSAFE_LPWSTR *)va);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          v18 = v44;
          ExtensionIdFromExtensionItem = 0;
          v19 = v48;
          if ( v44 == v46 )
          {
            ExtensionIdFromExtensionItem = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                             &pv,
                                             v44 + 1,
                                             v17);
            if ( ExtensionIdFromExtensionItem >= 0 )
            {
              v18 = v44;
              goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            v44 = v18 + 1;
            v20 = (struct IPropertyStore **)((char *)pv + 8 * v18);
            if ( v20 )
              *v20 = v19;
          }
          if ( ExtensionIdFromExtensionItem >= 0 )
            v19 = 0LL;
          v48 = v19;
          v7 = 0LL;
        }
        CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)va);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    ++v13;
    if ( ExtensionIdFromExtensionItem < 0 )
      break;
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
    ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                     (__int64)&pv,
                                     (__int64)va);
LABEL_24:
  for ( i = 0LL; ExtensionIdFromExtensionItem >= 0 && i < a2[1]; ++i )
  {
    v22 = *a2;
    v39 = 0LL;
    ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
                                     (_QWORD *)(v22 + 8 * i),
                                     (__int64 *)&v39);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v48 = 0LL;
      v23 = v39;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      v24 = (*(__int64 (__fastcall **)(struct IExtensionListItem *, GUID *, struct IPropertyStore **))(*(_QWORD *)v23 + 24LL))(
              v23,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              (struct IPropertyStore **)va);
      v7 = 0LL;
      ExtensionIdFromExtensionItem = v24;
      if ( v24 >= 0 && (!a3 || (unsigned int)DoesPropertyStoreMatchCondition(v48, a3, v25, v26)) )
      {
        v27 = *a2;
        string = 0LL;
        ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                         *(struct IExtensionListItem **)(v27 + 8 * i),
                                         (struct Windows::Internal::String *)&string);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          v38 = WindowsGetStringRawBuffer(string, 0LL);
          if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
                      (__int64 *)&pv,
                      v28,
                      (__int64 *)&v38,
                      &v41) < 0 )
          {
            v30 = a1[5];
            ExtensionIdFromExtensionItem = 0;
            v31 = *a2;
            if ( v30 != a1[7]
              || (ExtensionIdFromExtensionItem = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                                   a1 + 4,
                                                   v30 + 1,
                                                   v29),
                  ExtensionIdFromExtensionItem >= 0) )
            {
              v32 = (__int64 *)(a1[4] + 8 * a1[5]++);
              if ( v32 )
              {
                *v32 = *(_QWORD *)(v31 + 8 * i);
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v32);
              }
            }
          }
        }
        if ( string )
          WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  }
  if ( v44 )
  {
    do
      CoTaskMemFree(*((LPVOID *)pv + v7++));
    while ( v7 < v44 );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( a5 )
    {
      v41 = a4;
      v42 = a5;
      ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::SortEx<CExtensionList::ExtensionCompare>(
                                       (__int64)(a1 + 4),
                                       (__int64)&v41);
    }
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( 1 )
      {
        v33 = a1[5];
        if ( v33 <= a6 )
          break;
        v34 = v33 - 1;
        if ( v34 >= a1[5] )
        {
          ExtensionIdFromExtensionItem = -2147316575;
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1[4] + 8 * v34));
        v35 = a1[5];
        if ( v34 != v35 - 1 )
        {
          memmove_0((void *)(a1[4] + 8 * v34), (const void *)(a1[4] + 8 * v34 + 8), 8 * (v35 - v34) - 8);
          v35 = a1[5];
        }
        ExtensionIdFromExtensionItem = 0;
        a1[5] = v35 - 1;
      }
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
