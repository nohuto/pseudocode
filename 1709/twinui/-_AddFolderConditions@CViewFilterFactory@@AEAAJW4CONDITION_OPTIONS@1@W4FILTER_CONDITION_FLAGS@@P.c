/*
 * XREFs of ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x18036C148
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18036A7BC (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A21AC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18036D6EC (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x18036D858 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18036D91C (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x18036EECC (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CViewFilterFactory::_AddFolderConditions(
        CViewFilterFactory *this,
        const _GUID *co,
        FILTER_CONDITION_FLAGS flags,
        ICondition *poc)
{
  char v5; // r15
  int v6; // r13d
  int Instance; // edi
  const _GUID *v9; // rdx
  int v10; // ecx
  IObjectCollection **p_spCondFolderOr; // rax
  char v12; // r14
  IObjectCollection *v13; // rbx
  const _tagpropertykey *v14; // r14
  const _tagpropertykey *v15; // rdx
  const _GUID *v16; // r8
  const _GUID *v17; // rdx
  int v18; // ecx
  const _GUID *v19; // rdx
  int v20; // ecx
  const _GUID *v21; // r9
  const _GUID *v22; // r9
  const _GUID *v23; // r9
  const _GUID *v24; // r9
  const _GUID *v26; // [rsp+38h] [rbp-59h]
  const _GUID *v27; // [rsp+38h] [rbp-59h]
  Microsoft::WRL::ComPtr<ICondition> spCondFolderOr; // [rsp+48h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> sporFolderAndNotStream; // [rsp+50h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spocFolderOr; // [rsp+58h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spCondOr; // [rsp+60h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spCondAnd; // [rsp+68h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spocAnd; // [rsp+70h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spocOr; // [rsp+78h] [rbp-19h] BYREF
  tagPROPVARIANT propvarFlags; // [rsp+80h] [rbp-11h] BYREF
  __int64 v36; // [rsp+A0h] [rbp+Fh]
  tagPROPVARIANT propvar; // [rsp+A8h] [rbp+17h] BYREF

  v36 = -2LL;
  v5 = flags;
  v6 = (int)co;
  Instance = 0;
  spocOr.ptr_ = 0LL;
  *(_QWORD *)&propvarFlags.vt = 0LL;
  if ( (_DWORD)co != 1 )
  {
    spCondFolderOr.ptr_ = poc;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spCondFolderOr);
    p_spCondFolderOr = (IObjectCollection **)&spCondFolderOr;
    v12 = 2;
    goto LABEL_9;
  }
  Instance = CEnumerableObjectCollection::CreateInstance((int)this, co, (void **)&spocOr.ptr_);
  if ( Instance >= 0 )
  {
    spCondFolderOr.ptr_ = 0LL;
    propvarFlags.iVal = 19;
    *((_DWORD *)&propvarFlags.15 + 4) = 0x10000;
    Instance = CViewFilterFactory::_CreateLeafCondition(
                 this,
                 &PKEY_SFGAOFlags,
                 (tagCONDITION_OPERATION)(v6 + 13),
                 (const tagPROPVARIANT *)&propvarFlags.intVal,
                 L"System.StructuredQueryType.AllBitsSet",
                 pszStatus,
                 v26,
                 (void **)&spCondFolderOr.ptr_);
    if ( Instance >= 0 )
    {
      Instance = spocOr.ptr_->AddObject(spocOr.ptr_, spCondFolderOr.ptr_);
      if ( Instance >= 0 )
        Instance = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)&propvarFlags);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCondFolderOr);
    if ( Instance >= 0 )
    {
      sporFolderAndNotStream.ptr_ = *(IObjectCollection **)&propvarFlags.vt;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&sporFolderAndNotStream);
      p_spCondFolderOr = (IObjectCollection **)&sporFolderAndNotStream;
      v12 = 1;
LABEL_9:
      spocAnd.ptr_ = 0LL;
      v13 = *p_spCondFolderOr;
      spocAnd.ptr_ = *p_spCondFolderOr;
      *p_spCondFolderOr = 0LL;
      if ( (v12 & 2) != 0 )
      {
        v12 &= ~2u;
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((Microsoft::WRL::ComPtr<IObjectCollection> *)&spCondFolderOr);
      }
      if ( (v12 & 1) != 0 )
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&sporFolderAndNotStream);
      spCondOr.ptr_ = (ICondition *)v13;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spCondOr);
      spocFolderOr.ptr_ = 0LL;
      v14 = &PKEY_Link_TargetSFGAOFlags;
      if ( (v5 & 0x42) != 0 || CViewFilterFactory::_ShouldGenerateFilterLeafConditions(this) )
      {
        spCondFolderOr.ptr_ = 0LL;
        propvar.vt = 19;
        propvar.decVal.Lo32 = 0x400000;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCondFolderOr);
        v15 = &PKEY_Link_TargetSFGAOFlags;
        if ( v6 != 1 )
          v15 = &PKEY_SFGAOFlags;
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     this,
                     v15,
                     COP_APPLICATION_SPECIFIC,
                     &propvar,
                     L"System.StructuredQueryType.AllBitsSet",
                     pszStatus,
                     v26,
                     (void **)&spCondFolderOr.ptr_);
        if ( Instance >= 0 )
        {
          sporFolderAndNotStream.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sporFolderAndNotStream);
          Instance = CViewFilterFactory::_CreateNotCondition(
                       this,
                       spCondFolderOr.ptr_,
                       v16,
                       (void **)&sporFolderAndNotStream.ptr_);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spocFolderOr);
            Instance = CEnumerableObjectCollection::CreateInstance(v18, v17, (void **)&spocFolderOr.ptr_);
            if ( Instance >= 0 )
            {
              Instance = spocFolderOr.ptr_->AddObject(spocFolderOr.ptr_, sporFolderAndNotStream.ptr_);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((Microsoft::WRL::ComPtr<IObjectCollection> *)&spCondOr);
                Instance = CEnumerableObjectCollection::CreateInstance(v20, v19, (void **)&spCondOr.ptr_);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sporFolderAndNotStream);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCondFolderOr);
      }
      spCondAnd.ptr_ = 0LL;
      propvarFlags.iVal = 19;
      *((_DWORD *)&propvarFlags.15 + 4) = 805306368;
      if ( Instance >= 0 )
      {
        if ( v6 != 1 )
          v14 = &PKEY_SFGAOFlags;
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     this,
                     v14,
                     COP_APPLICATION_SPECIFIC,
                     (const tagPROPVARIANT *)&propvarFlags.intVal,
                     L"System.StructuredQueryType.AllBitsSet",
                     pszStatus,
                     v26,
                     (void **)&spCondAnd.ptr_);
        if ( Instance >= 0 )
        {
          Instance = spCondOr.ptr_->Load(spCondOr.ptr_, (IStream *)spCondAnd.ptr_);
          if ( Instance >= 0 )
          {
            spCondFolderOr.ptr_ = 0LL;
            *((_DWORD *)&propvarFlags.15 + 4) = 545259520;
            Instance = CViewFilterFactory::_CreateLeafCondition(
                         this,
                         v14,
                         COP_APPLICATION_SPECIFIC,
                         (const tagPROPVARIANT *)&propvarFlags.intVal,
                         L"System.StructuredQueryType.AllBitsSet",
                         pszStatus,
                         v27,
                         (void **)&spCondFolderOr.ptr_);
            if ( Instance >= 0 )
              Instance = spCondOr.ptr_->Load(spCondOr.ptr_, (IStream *)spCondFolderOr.ptr_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCondFolderOr);
            if ( Instance >= 0 && spocFolderOr.ptr_ )
            {
              sporFolderAndNotStream.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sporFolderAndNotStream);
              Instance = CViewFilterFactory::_CreateAndOrCondition(
                           this,
                           CT_OR_CONDITION,
                           (IObjectCollection *)spCondOr.ptr_,
                           v21,
                           (void **)&sporFolderAndNotStream.ptr_);
              if ( Instance >= 0 )
              {
                Instance = spocFolderOr.ptr_->AddObject(spocFolderOr.ptr_, sporFolderAndNotStream.ptr_);
                if ( Instance >= 0 )
                {
                  spCondFolderOr.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCondFolderOr);
                  Instance = CViewFilterFactory::_CreateAndOrCondition(
                               this,
                               CT_AND_CONDITION,
                               spocFolderOr.ptr_,
                               v22,
                               (void **)&spCondFolderOr.ptr_);
                  if ( Instance >= 0 )
                    Instance = v13->AddObject(v13, spCondFolderOr.ptr_);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCondFolderOr);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sporFolderAndNotStream);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCondAnd);
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spocFolderOr);
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((Microsoft::WRL::ComPtr<IObjectCollection> *)&spCondOr);
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spocAnd);
      if ( Instance >= 0 && v6 == 1 )
      {
        spCondAnd.ptr_ = 0LL;
        Instance = CViewFilterFactory::_CreateAndOrCondition(
                     this,
                     CT_OR_CONDITION,
                     *(IObjectCollection **)&propvarFlags.vt,
                     v23,
                     (void **)&spCondAnd.ptr_);
        if ( Instance >= 0 )
        {
          Instance = spocOr.ptr_->AddObject(spocOr.ptr_, spCondAnd.ptr_);
          if ( Instance >= 0 )
          {
            spocAnd.ptr_ = 0LL;
            Instance = CViewFilterFactory::_CreateAndOrCondition(
                         this,
                         CT_AND_CONDITION,
                         spocOr.ptr_,
                         v24,
                         (void **)&spocAnd.ptr_);
            if ( Instance >= 0 )
              Instance = poc->Load(poc, (IStream *)spocAnd.ptr_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spocAnd);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCondAnd);
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((Microsoft::WRL::ComPtr<IObjectCollection> *)&propvarFlags);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spocOr);
  return (unsigned int)Instance;
}
