/*
 * XREFs of ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x18033929C
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18033725C (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18006CD4C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180339C44 (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCol.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18033A25C (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x18033A3D0 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18033A49C (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CViewFilterFactory::_AddFolderReparsePointCondition(
        CViewFilterFactory *this,
        FILTER_CONDITION_FLAGS flags,
        IObjectCollection *poc)
{
  const _GUID *v6; // rdx
  int v7; // ecx
  int Instance; // ebx
  const _GUID *v9; // r8
  const _GUID *v10; // rdx
  int v11; // ecx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  const _GUID *v14; // r9
  const _GUID *v15; // rdx
  int v16; // ecx
  const _GUID *v17; // r9
  const _GUID *v19; // [rsp+30h] [rbp-50h]
  const _GUID *v20; // [rsp+30h] [rbp-50h]
  const _GUID *v21; // [rsp+30h] [rbp-50h]
  Microsoft::WRL::ComPtr<IObjectCollection> spocLinkAnd; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spCondLinkAnd; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spCondLinkOr; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spcHiddenSystem; // [rsp+58h] [rbp-28h] BYREF
  __int64 v26; // [rsp+60h] [rbp-20h]
  tagPROPVARIANT propvar; // [rsp+68h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spocLinkOr; // [rsp+C8h] [rbp+48h] BYREF

  v26 = -2LL;
  spocLinkAnd.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocLinkAnd);
  Instance = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)&spocLinkAnd.ptr_);
  if ( Instance >= 0 )
  {
    spcHiddenSystem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spcHiddenSystem);
    propvar.vt = 19;
    propvar.decVal.Lo32 = (flags & 0x20 | ((flags & 0x10 | 0x80) << 8)) << 7;
    Instance = CViewFilterFactory::_CreateLeafCondition(
                 this,
                 &PKEY_SFGAOFlags,
                 COP_APPLICATION_SPECIFIC,
                 &propvar,
                 L"System.StructuredQueryType.AnyBitsSet",
                 pszStatus,
                 v19,
                 (void **)&spcHiddenSystem.ptr_);
    if ( Instance >= 0 )
    {
      spocLinkOr.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocLinkOr);
      Instance = CViewFilterFactory::_CreateNotCondition(this, spcHiddenSystem.ptr_, v9, (void **)&spocLinkOr.ptr_);
      if ( Instance >= 0 )
        Instance = spocLinkAnd.ptr_->AddObject(spocLinkAnd.ptr_, spocLinkOr.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocLinkOr);
      if ( Instance >= 0 )
      {
        spocLinkOr.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocLinkOr);
        propvar.vt = 19;
        propvar.decVal.Lo32 = 0x20000000;
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     this,
                     &PKEY_SFGAOFlags,
                     COP_APPLICATION_SPECIFIC,
                     &propvar,
                     L"System.StructuredQueryType.AllBitsSet",
                     pszStatus,
                     v20,
                     (void **)&spocLinkOr.ptr_);
        if ( Instance >= 0 )
          Instance = spocLinkAnd.ptr_->AddObject(spocLinkAnd.ptr_, spocLinkOr.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocLinkOr);
        if ( Instance >= 0 )
        {
          spocLinkOr.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocLinkOr);
          Instance = CEnumerableObjectCollection::CreateInstance(v11, v10, (void **)&spocLinkOr.ptr_);
          if ( Instance >= 0 )
          {
            if ( (flags & 0x80u) != 0 )
            {
              spCondLinkAnd.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkAnd);
              propvar.vt = 19;
              propvar.decVal.Lo32 = -2147483638;
              Instance = CViewFilterFactory::_CreateLeafCondition(
                           this,
                           &PKEY_FileReparsePointTag,
                           COP_EQUAL,
                           &propvar,
                           0LL,
                           pszStatus,
                           v21,
                           (void **)&spCondLinkAnd.ptr_);
              if ( Instance >= 0 )
                Instance = spocLinkOr.ptr_->AddObject(spocLinkOr.ptr_, spCondLinkAnd.ptr_);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkAnd);
            }
            if ( Instance >= 0 )
            {
              if ( (flags & 0x100) != 0 )
              {
                spCondLinkAnd.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkAnd);
                propvar.vt = 19;
                propvar.decVal.Lo32 = -1610612724;
                Instance = CViewFilterFactory::_CreateLeafCondition(
                             this,
                             &PKEY_FileReparsePointTag,
                             COP_EQUAL,
                             &propvar,
                             0LL,
                             pszStatus,
                             v21,
                             (void **)&spCondLinkAnd.ptr_);
                if ( Instance >= 0 )
                  Instance = spocLinkOr.ptr_->AddObject(spocLinkOr.ptr_, spCondLinkAnd.ptr_);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkAnd);
              }
              if ( Instance >= 0 )
              {
                if ( (flags & 0x200) != 0 )
                {
                  spCondLinkAnd.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkAnd);
                  propvar.vt = 19;
                  propvar.decVal.Lo32 = -1610612733;
                  Instance = CViewFilterFactory::_CreateLeafCondition(
                               this,
                               &PKEY_FileReparsePointTag,
                               COP_EQUAL,
                               &propvar,
                               0LL,
                               pszStatus,
                               v21,
                               (void **)&spCondLinkAnd.ptr_);
                  if ( Instance >= 0 )
                    Instance = spocLinkOr.ptr_->AddObject(spocLinkOr.ptr_, spCondLinkAnd.ptr_);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkAnd);
                }
                if ( Instance >= 0 )
                {
                  spCondLinkOr.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkOr);
                  propvar.vt = 19;
                  propvar.decVal.Lo32 = 0x10000;
                  Instance = CViewFilterFactory::_CreateLeafCondition(
                               this,
                               &PKEY_SFGAOFlags,
                               COP_APPLICATION_SPECIFIC,
                               &propvar,
                               L"System.StructuredQueryType.AllBitsSet",
                               pszStatus,
                               v21,
                               (void **)&spCondLinkOr.ptr_);
                  if ( Instance >= 0 )
                  {
                    spCondLinkAnd.ptr_ = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkAnd);
                    Instance = CViewFilterFactory::_CreateNotCondition(
                                 this,
                                 spCondLinkOr.ptr_,
                                 v12,
                                 (void **)&spCondLinkAnd.ptr_);
                    if ( Instance >= 0 )
                      Instance = spocLinkOr.ptr_->AddObject(spocLinkOr.ptr_, spCondLinkAnd.ptr_);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkAnd);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkOr);
                  if ( Instance >= 0 )
                  {
                    spCondLinkOr.ptr_ = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkOr);
                    Instance = CViewFilterFactory::_CreateAndOrCondition(
                                 this,
                                 CT_OR_CONDITION,
                                 spocLinkOr.ptr_,
                                 v13,
                                 (void **)&spCondLinkOr.ptr_);
                    if ( Instance >= 0 )
                      Instance = spocLinkAnd.ptr_->AddObject(spocLinkAnd.ptr_, spCondLinkOr.ptr_);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkOr);
                  }
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocLinkOr);
          if ( Instance >= 0 )
          {
            spCondLinkAnd.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkAnd);
            Instance = CViewFilterFactory::_CreateAndOrCondition(
                         this,
                         CT_AND_CONDITION,
                         spocLinkAnd.ptr_,
                         v14,
                         (void **)&spCondLinkAnd.ptr_);
            if ( Instance >= 0 )
            {
              spocLinkOr.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocLinkOr);
              Instance = CEnumerableObjectCollection::CreateInstance(v16, v15, (void **)&spocLinkOr.ptr_);
              if ( Instance >= 0 )
              {
                Instance = spocLinkOr.ptr_->AddObject(spocLinkOr.ptr_, spCondLinkAnd.ptr_);
                if ( Instance >= 0 )
                {
                  Instance = CViewFilterFactory::_AddLinkSystemHiddenCondition(
                               this,
                               (FILTER_CONDITION_FLAGS)(flags | 8),
                               spocLinkOr.ptr_);
                  if ( Instance >= 0 )
                  {
                    spCondLinkOr.ptr_ = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkOr);
                    Instance = CViewFilterFactory::_CreateAndOrCondition(
                                 this,
                                 CT_OR_CONDITION,
                                 spocLinkOr.ptr_,
                                 v17,
                                 (void **)&spCondLinkOr.ptr_);
                    if ( Instance >= 0 )
                      Instance = poc->AddObject(poc, spCondLinkOr.ptr_);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkOr);
                  }
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocLinkOr);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondLinkAnd);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spcHiddenSystem);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocLinkAnd);
  return (unsigned int)Instance;
}
