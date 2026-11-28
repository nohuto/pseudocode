/*
 * XREFs of ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802B0B64
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1802AEB94 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800436F0 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800566C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802B1504 (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCol.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B1B00 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1802B1C6C (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B1D30 (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CViewFilterFactory::_AddFolderReparsePointCondition(CViewFilterFactory *a1, int a2, __int64 a3)
{
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int Instance; // ebx
  const struct _GUID *v9; // r8
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  const struct _GUID *v12; // r8
  const struct _GUID *v13; // r9
  const struct _GUID *v14; // r9
  const struct _GUID *v15; // rdx
  __int64 v16; // rcx
  const struct _GUID *v17; // r9
  const struct _GUID *v19; // [rsp+30h] [rbp-50h]
  const struct _GUID *v20; // [rsp+30h] [rbp-50h]
  const struct _GUID *v21; // [rsp+30h] [rbp-50h]
  struct IObjectCollection *v22; // [rsp+40h] [rbp-40h] BYREF
  void *v23; // [rsp+48h] [rbp-38h] BYREF
  struct ICondition *v24; // [rsp+50h] [rbp-30h] BYREF
  struct ICondition *v25[2]; // [rsp+58h] [rbp-28h] BYREF
  struct tagPROPVARIANT v26; // [rsp+68h] [rbp-18h] BYREF
  struct IObjectCollection *v27; // [rsp+C8h] [rbp+48h] BYREF

  v25[1] = (struct ICondition *)-2LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v22);
  Instance = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)&v22);
  if ( Instance >= 0 )
  {
    v25[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
    v26.vt = 19;
    v26.lVal = (a2 & 0x20 | ((a2 & 0x10 | 0x80) << 8)) << 7;
    Instance = CViewFilterFactory::_CreateLeafCondition(
                 a1,
                 &PKEY_SFGAOFlags,
                 COP_APPLICATION_SPECIFIC,
                 &v26,
                 L"System.StructuredQueryType.AnyBitsSet",
                 (const unsigned __int16 *)&word_180453F83[1],
                 v19,
                 (void **)v25);
    if ( Instance >= 0 )
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      Instance = CViewFilterFactory::_CreateNotCondition(a1, v25[0], v9, (void **)&v27);
      if ( Instance >= 0 )
        Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v22->lpVtbl->AddObject)(
                     v22,
                     v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      if ( Instance >= 0 )
      {
        v27 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        v26.vt = 19;
        v26.lVal = 0x20000000;
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     &PKEY_SFGAOFlags,
                     COP_APPLICATION_SPECIFIC,
                     &v26,
                     L"System.StructuredQueryType.AllBitsSet",
                     (const unsigned __int16 *)&word_180453F83[1],
                     v20,
                     (void **)&v27);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v22->lpVtbl->AddObject)(
                       v22,
                       v27);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        if ( Instance >= 0 )
        {
          v27 = 0LL;
          Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
          Instance = CEnumerableObjectCollection::CreateInstance(v11, v10, (void **)&v27);
          if ( Instance >= 0 )
          {
            if ( (a2 & 0x80u) != 0 )
            {
              v23 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
              v26.vt = 19;
              v26.lVal = -2147483638;
              Instance = CViewFilterFactory::_CreateLeafCondition(
                           a1,
                           &PKEY_FileReparsePointTag,
                           COP_EQUAL,
                           &v26,
                           0LL,
                           (const unsigned __int16 *)&word_180453F83[1],
                           v21,
                           &v23);
              if ( Instance >= 0 )
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v27->lpVtbl->AddObject)(
                             v27,
                             v23);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            }
            if ( Instance >= 0 )
            {
              if ( (a2 & 0x100) != 0 )
              {
                v23 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                v26.vt = 19;
                v26.lVal = -1610612724;
                Instance = CViewFilterFactory::_CreateLeafCondition(
                             a1,
                             &PKEY_FileReparsePointTag,
                             COP_EQUAL,
                             &v26,
                             0LL,
                             (const unsigned __int16 *)&word_180453F83[1],
                             v21,
                             &v23);
                if ( Instance >= 0 )
                  Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v27->lpVtbl->AddObject)(
                               v27,
                               v23);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
              }
              if ( Instance >= 0 )
              {
                if ( (a2 & 0x200) != 0 )
                {
                  v23 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                  v26.vt = 19;
                  v26.lVal = -1610612733;
                  Instance = CViewFilterFactory::_CreateLeafCondition(
                               a1,
                               &PKEY_FileReparsePointTag,
                               COP_EQUAL,
                               &v26,
                               0LL,
                               (const unsigned __int16 *)&word_180453F83[1],
                               v21,
                               &v23);
                  if ( Instance >= 0 )
                    Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v27->lpVtbl->AddObject)(
                                 v27,
                                 v23);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                }
                if ( Instance >= 0 )
                {
                  v24 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                  v26.vt = 19;
                  v26.lVal = 0x10000;
                  Instance = CViewFilterFactory::_CreateLeafCondition(
                               a1,
                               &PKEY_SFGAOFlags,
                               COP_APPLICATION_SPECIFIC,
                               &v26,
                               L"System.StructuredQueryType.AllBitsSet",
                               (const unsigned __int16 *)&word_180453F83[1],
                               v21,
                               (void **)&v24);
                  if ( Instance >= 0 )
                  {
                    v23 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                    Instance = CViewFilterFactory::_CreateNotCondition(a1, v24, v12, &v23);
                    if ( Instance >= 0 )
                      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v27->lpVtbl->AddObject)(
                                   v27,
                                   v23);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                  if ( Instance >= 0 )
                  {
                    v24 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                    Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v27, v13, (void **)&v24);
                    if ( Instance >= 0 )
                      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v22->lpVtbl->AddObject)(
                                   v22,
                                   v24);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                  }
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
          if ( Instance >= 0 )
          {
            v23 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v22, v14, &v23);
            if ( Instance >= 0 )
            {
              v27 = 0LL;
              Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
              Instance = CEnumerableObjectCollection::CreateInstance(v16, v15, (void **)&v27);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v27->lpVtbl->AddObject)(
                             v27,
                             v23);
                if ( Instance >= 0 )
                {
                  Instance = CViewFilterFactory::_AddLinkSystemHiddenCondition(a1, a2 | 8u, v27);
                  if ( Instance >= 0 )
                  {
                    v24 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                    Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v27, v17, (void **)&v24);
                    if ( Instance >= 0 )
                      Instance = (*(__int64 (__fastcall **)(__int64, struct ICondition *))(*(_QWORD *)a3 + 40LL))(
                                   a3,
                                   v24);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                  }
                }
              }
              Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v22);
  return (unsigned int)Instance;
}
