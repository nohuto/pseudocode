/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1803C2730
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1803BFF40 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18001B64C (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180095E1C (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180096C48 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AC3C4 (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1802AD6EC (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x1803BDA00 (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PEAGV-$CSimpleArrayStandar.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x1803BDD78 (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1803BE000 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1803C1AFC (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 */

__int64 CExtensionList::_InitializeWithFilterAndSortOptions(
        __int64 a1,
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
  __int64 v25; // r8
  struct IQueryContinue *v26; // r9
  __int64 v27; // rax
  __int64 v28; // rdx
  void *v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r15
  __int64 *v32; // rcx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  LPVOID *v35; // rsi
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // rbx
  __int64 v38; // rdx
  void **v40; // [rsp+20h] [rbp-60h]
  PCWSTR v41; // [rsp+30h] [rbp-50h] BYREF
  struct IExtensionListItem *v42; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v44; // [rsp+48h] [rbp-38h] BYREF
  int v45; // [rsp+50h] [rbp-30h]
  __int64 v46; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v47; // [rsp+60h] [rbp-20h]
  __int64 v48; // [rsp+68h] [rbp-18h]
  __int64 v49; // [rsp+70h] [rbp-10h]
  struct IPropertyStore *v51; // [rsp+E0h] [rbp+60h] BYREF
  va_list va; // [rsp+E0h] [rbp+60h]
  va_list va1; // [rsp+E8h] [rbp+68h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v51 = va_arg(va1, struct IPropertyStore *);
  v6 = v51;
  v7 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  ExtensionIdFromExtensionItem = 0;
  if ( !v51 )
    goto LABEL_24;
  lpVtbl = v51->lpVtbl;
  LODWORD(v41) = 0;
  ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, PCWSTR *))lpVtbl->GetCount)(
                                   v51,
                                   &v41);
  if ( ExtensionIdFromExtensionItem < 0 )
    goto LABEL_24;
  v13 = 0;
  while ( v13 < (unsigned int)v41 )
  {
    v42 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, GUID *, struct IExtensionListItem **))v6->lpVtbl->GetAt)(
                                     v6,
                                     v13,
                                     &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                     &v42);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      string = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(v42, (struct Windows::Internal::String *)&string);
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)va);
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v16 = -1LL;
        do
          ++v16;
        while ( StringRawBuffer[v16] );
        ExtensionIdFromExtensionItem = _AllocStringWorker<CTCoAllocPolicy>(
                                         (__int64)va,
                                         v15,
                                         StringRawBuffer,
                                         v16,
                                         (__int64)v40,
                                         (unsigned __int16 **)va);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          v18 = v47;
          ExtensionIdFromExtensionItem = 0;
          v19 = v51;
          if ( v47 == v49 )
          {
            ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                             (__int64)&v46,
                                             v47 + 1,
                                             v17);
            if ( ExtensionIdFromExtensionItem >= 0 )
            {
              v18 = v47;
              goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            v47 = v18 + 1;
            v20 = (struct IPropertyStore **)(v46 - 8 + 8 * (v18 + 1));
            if ( v20 )
              *v20 = v19;
          }
          if ( ExtensionIdFromExtensionItem >= 0 )
            v19 = 0LL;
          v51 = v19;
          v7 = 0LL;
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)va);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    ++v13;
    if ( ExtensionIdFromExtensionItem < 0 )
      break;
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
    ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                     (__int64)&v46,
                                     (__int64)va);
LABEL_24:
  for ( i = 0LL; ExtensionIdFromExtensionItem >= 0 && i < a2[1]; ++i )
  {
    v22 = *a2;
    v42 = 0LL;
    ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
                                     (_QWORD *)(v22 + 8 * i),
                                     (__int64 *)&v42);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v51 = 0LL;
      v23 = v42;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      v24 = (*(__int64 (__fastcall **)(struct IExtensionListItem *, GUID *, struct IPropertyStore **))(*(_QWORD *)v23 + 24LL))(
              v23,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              (struct IPropertyStore **)va);
      v7 = 0LL;
      ExtensionIdFromExtensionItem = v24;
      if ( v24 >= 0 && (!a3 || (unsigned int)DoesPropertyStoreMatchCondition(v51, a3, v25, v26)) )
      {
        v27 = *a2;
        string = 0LL;
        ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                         *(struct IExtensionListItem **)(v27 + 8 * i),
                                         (struct Windows::Internal::String *)&string);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          v41 = WindowsGetStringRawBuffer(string, 0LL);
          if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
                      &v46,
                      v28,
                      (__int64 *)&v41,
                      &v44) < 0 )
          {
            v30 = *(_QWORD *)(a1 + 40);
            ExtensionIdFromExtensionItem = 0;
            v31 = *a2;
            if ( v30 != *(_QWORD *)(a1 + 56)
              || (ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                   a1 + 32,
                                                   v30 + 1,
                                                   v29),
                  ExtensionIdFromExtensionItem >= 0) )
            {
              v32 = (__int64 *)(*(_QWORD *)(a1 + 32) + 8 * (*(_QWORD *)(a1 + 40))++);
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  }
  if ( v47 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v46 + 8 * v7++));
    while ( v7 < v47 );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( a5 )
    {
      ExtensionIdFromExtensionItem = 0;
      v44 = a4;
      v33 = *(_QWORD *)(a1 + 40);
      v45 = a5;
      if ( v33 > 1 )
      {
        v34 = v33 >> 1;
        v35 = (LPVOID *)(a1 + 48);
        *(_QWORD *)(a1 + 48) = 0LL;
        if ( is_mul_ok(v34, 8uLL) )
        {
          ExtensionIdFromExtensionItem = CTCoAllocPolicy::Realloc(
                                           (IMalloc *)v34,
                                           (v34 * (unsigned __int128)8uLL) >> 64,
                                           0LL,
                                           8 * v34,
                                           (void **)(a1 + 48));
          if ( ExtensionIdFromExtensionItem >= 0 )
          {
            CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::_MergeSort<CExtensionList::ExtensionCompare>(
              a1 + 32,
              (__int64)&v44,
              0LL,
              *(_QWORD *)(a1 + 40));
            CoTaskMemFree(*v35);
            *v35 = 0LL;
          }
        }
        else
        {
          ExtensionIdFromExtensionItem = -2147024362;
        }
      }
    }
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( 1 )
      {
        v36 = *(_QWORD *)(a1 + 40);
        if ( v36 <= a6 )
          break;
        v37 = v36 - 1;
        if ( v37 >= *(_QWORD *)(a1 + 40) )
        {
          ExtensionIdFromExtensionItem = -2147316575;
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)(a1 + 32) + 8 * v37));
        v38 = *(_QWORD *)(a1 + 40);
        if ( v37 != v38 - 1 )
        {
          memmove(
            (void *)(*(_QWORD *)(a1 + 32) + 8 * v37),
            (const void *)(*(_QWORD *)(a1 + 32) + 8 * v37 + 8),
            8 * (v38 - v37) - 8);
          v38 = *(_QWORD *)(a1 + 40);
        }
        ExtensionIdFromExtensionItem = 0;
        *(_QWORD *)(a1 + 40) = v38 - 1;
      }
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v46);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
