/*
 * XREFs of ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x18032AAB4
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x18032B010 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x18032B228 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x18032B418 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F3720 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x1803BEECC (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall SharingUI::_CreateConditionHelper(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        void **a5)
{
  __int64 v6; // r12
  int Instance; // edi
  unsigned __int64 v10; // rbx
  struct ICondition **v11; // rsi
  int v12; // eax
  unsigned __int64 v13; // r15
  int v14; // eax
  unsigned __int64 *v15; // rax
  __int64 v16; // r14
  int v17; // eax
  __int64 *v18; // rax
  __int64 v19; // rax
  unsigned int v20; // r14d
  unsigned __int64 v21; // rax
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  __int64 v24; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v25; // [rsp+48h] [rbp-38h] BYREF
  struct IConditionFactory2 *v26; // [rsp+50h] [rbp-30h] BYREF
  struct ICondition **v27; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v28; // [rsp+60h] [rbp-20h]
  __int64 v29; // [rsp+68h] [rbp-18h]
  __int64 v30; // [rsp+70h] [rbp-10h]

  v6 = 0LL;
  v26 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v26);
  if ( Instance < 0 || !a1[55] )
    goto LABEL_29;
  v10 = 0LL;
  v27 = 0LL;
  v25 = 0LL;
  v28 = 0LL;
  v11 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  v12 = CreateConditionForExtensionList(a2, 1LL, a4, &PKEY_DataObjectFormat, a1[54], a1[55], &v25);
  v13 = 0LL;
  Instance = v12;
  if ( v12 >= 0 )
  {
    v13 = v25;
    if ( v25 )
    {
      v14 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              &v27,
              1LL);
      v11 = v27;
      Instance = v14;
      v10 = v28;
      if ( v14 >= 0 )
      {
        v10 = v28 + 1;
        v28 = v10;
        v15 = (unsigned __int64 *)&v27[v10 - 1];
        if ( v15 )
          *v15 = v13;
      }
      v13 = 0LL;
      if ( Instance < 0 )
        goto LABEL_24;
      v6 = v30;
      v25 = 0LL;
    }
    if ( a1[59] > v13 )
    {
      v24 = v13;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      Instance = CreateConditionForExtensionList(
                   a2,
                   1LL,
                   a4,
                   &PKEY_AppContract_SupportedFileTypes,
                   a1[58],
                   a1[59],
                   &v24);
      if ( Instance >= 0 )
      {
        v16 = v24;
        if ( v24 )
        {
          Instance = v13;
          if ( v10 != v6
            || (v17 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        &v27,
                        v10 + 1),
                v10 = v28,
                Instance = v17,
                v11 = v27,
                v17 >= 0) )
          {
            v18 = (__int64 *)&v11[v10++];
            if ( v18 )
              *v18 = v16;
          }
          v19 = v24;
          if ( Instance >= 0 )
            v19 = v13;
          v24 = v19;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
    if ( Instance >= 0 && v10 )
      Instance = SHCombineMultipleConditionsEx(1LL, v11, v10, v26, (const struct _GUID *)ppv, a5);
  }
LABEL_24:
  v20 = v13;
  if ( v10 )
  {
    v21 = v13;
    do
    {
      ((void (__fastcall *)(struct ICondition *))v11[v21]->lpVtbl->Release)(v11[v21]);
      v21 = ++v20;
    }
    while ( v20 < v10 );
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return (unsigned int)Instance;
}
