/*
 * XREFs of ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180339894
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18033725C (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18006CD4C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x180339E40 (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18033A25C (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x18033A3D0 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x18033BB30 (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CViewFilterFactory::_AddItemConditions(
        CViewFilterFactory *this,
        const _GUID *co,
        FILTER_CONDITION_FLAGS flags,
        IObjectCollection *poc)
{
  __int16 v5; // r15
  CViewFilterFactory::CONDITION_OPTIONS v6; // esi
  int Instance; // ebx
  const _GUID *v9; // r9
  const _tagpropertykey *v10; // rdx
  const _GUID *v11; // rdx
  int v12; // ecx
  const _GUID *v13; // r9
  const _GUID *v15; // [rsp+38h] [rbp-19h]
  const _GUID *v16; // [rsp+38h] [rbp-19h]
  Microsoft::WRL::ComPtr<IObjectCollection> spocAndBrowsable; // [rsp+48h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spCondAnd; // [rsp+50h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spcBrowsable; // [rsp+58h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spcLink; // [rsp+60h] [rbp+Fh] BYREF
  void *key; // [rsp+68h] [rbp+17h] BYREF
  tagPROPVARIANT propvarFlags; // [rsp+70h] [rbp+1Fh] BYREF

  *(_QWORD *)&propvarFlags.vt = -2LL;
  v5 = flags;
  v6 = (int)co;
  spocAndBrowsable.ptr_ = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((int)this, co, (void **)&spocAndBrowsable.ptr_);
  if ( Instance >= 0 )
  {
    if ( v6 == CO_HANDLELINKS )
    {
      spCondAnd.ptr_ = 0LL;
      propvarFlags.iVal = 19;
      *((_DWORD *)&propvarFlags.15 + 4) = 0x10000;
      Instance = CViewFilterFactory::_CreateLeafCondition(
                   this,
                   &PKEY_SFGAOFlags,
                   COP_APPLICATION_SPECIFIC,
                   (const tagPROPVARIANT *)&propvarFlags.intVal,
                   L"System.StructuredQueryType.AllBitsSet",
                   pszStatus,
                   v15,
                   (void **)&spCondAnd.ptr_);
      if ( Instance >= 0 )
        Instance = spocAndBrowsable.ptr_->AddObject(spocAndBrowsable.ptr_, spCondAnd.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondAnd);
    }
    if ( Instance >= 0 )
    {
      if ( CViewFilterFactory::_ShouldGenerateFilterLeafConditions(this) )
        Instance = CViewFilterFactory::_AttachFilterLeafConditions(this, v6, spocAndBrowsable.ptr_);
      if ( Instance >= 0 )
      {
        if ( (v5 & 0x400) == 0 )
        {
          propvarFlags.iVal = 19;
          *((_DWORD *)&propvarFlags.15 + 4) = 0x400000;
          spCondAnd.ptr_ = 0LL;
          v10 = &PKEY_Link_TargetSFGAOFlags;
          if ( v6 != CO_HANDLELINKS )
            v10 = &PKEY_SFGAOFlags;
          Instance = CViewFilterFactory::_CreateLeafCondition(
                       this,
                       v10,
                       COP_APPLICATION_SPECIFIC,
                       (const tagPROPVARIANT *)&propvarFlags.intVal,
                       L"System.StructuredQueryType.AnyBitsSet",
                       pszStatus,
                       v15,
                       (void **)&spCondAnd.ptr_);
          if ( Instance >= 0 )
            Instance = spocAndBrowsable.ptr_->AddObject(spocAndBrowsable.ptr_, spCondAnd.ptr_);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondAnd);
        }
        if ( Instance >= 0 )
        {
          spCondAnd.ptr_ = 0LL;
          Instance = CViewFilterFactory::_CreateAndOrCondition(
                       this,
                       CT_AND_CONDITION,
                       spocAndBrowsable.ptr_,
                       v9,
                       (void **)&spCondAnd.ptr_);
          if ( Instance >= 0 )
            Instance = poc->AddObject(poc, spCondAnd.ptr_);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondAnd);
          if ( Instance >= 0 && v6 == CO_HANDLELINKS )
          {
            spCondAnd.ptr_ = 0LL;
            Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)&spCondAnd.ptr_);
            if ( Instance >= 0 )
            {
              key = 0LL;
              propvarFlags.iVal = 19;
              *((_DWORD *)&propvarFlags.15 + 4) = 0x10000;
              Instance = CViewFilterFactory::_CreateLeafCondition(
                           this,
                           &PKEY_SFGAOFlags,
                           COP_APPLICATION_SPECIFIC,
                           (const tagPROPVARIANT *)&propvarFlags.intVal,
                           L"System.StructuredQueryType.AllBitsSet",
                           pszStatus,
                           v15,
                           &key);
              if ( Instance >= 0 )
              {
                Instance = spCondAnd.ptr_->Load(spCondAnd.ptr_, (IStream *)key);
                if ( Instance >= 0 )
                {
                  *((_DWORD *)&propvarFlags.15 + 4) = 0x8000000;
                  spcLink.ptr_ = 0LL;
                  Instance = CViewFilterFactory::_CreateLeafCondition(
                               this,
                               &PKEY_Link_TargetSFGAOFlags,
                               COP_APPLICATION_SPECIFIC,
                               (const tagPROPVARIANT *)&propvarFlags.intVal,
                               L"System.StructuredQueryType.AllBitsSet",
                               pszStatus,
                               v16,
                               (void **)&spcLink.ptr_);
                  if ( Instance >= 0 )
                  {
                    Instance = spCondAnd.ptr_->Load(spCondAnd.ptr_, (IStream *)spcLink.ptr_);
                    if ( Instance >= 0 )
                    {
                      spcBrowsable.ptr_ = 0LL;
                      Instance = CViewFilterFactory::_CreateAndOrCondition(
                                   this,
                                   CT_AND_CONDITION,
                                   (IObjectCollection *)spCondAnd.ptr_,
                                   v13,
                                   (void **)&spcBrowsable.ptr_);
                      if ( Instance >= 0 )
                        Instance = poc->AddObject(poc, spcBrowsable.ptr_);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spcBrowsable);
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spcLink);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&key);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondAnd);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocAndBrowsable);
  return (unsigned int)Instance;
}
