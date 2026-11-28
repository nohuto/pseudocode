/*
 * XREFs of ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180338C8C
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18033725C (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18006CD4C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18033A25C (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x18033A3D0 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18033A49C (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x18033BB30 (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CViewFilterFactory::_AddFolderConditions(
        CViewFilterFactory *this,
        const _GUID *co,
        FILTER_CONDITION_FLAGS flags,
        ICondition *poc)
{
  char v5; // r12
  int v6; // r13d
  int Instance; // edi
  const _GUID *v9; // rdx
  int v10; // ecx
  IObjectCollection *v11; // rbx
  _QWORD *p_spCondFolderOr; // rax
  char v13; // r14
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
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spCondFolderOr);
    p_spCondFolderOr = &spCondFolderOr;
    v13 = 2;
    spocAnd.ptr_ = 0LL;
    v11 = (IObjectCollection *)poc;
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondFolderOr);
    if ( Instance >= 0 )
    {
      v11 = *(IObjectCollection **)&propvarFlags.vt;
      sporFolderAndNotStream.ptr_ = *(IObjectCollection **)&propvarFlags.vt;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&sporFolderAndNotStream);
      p_spCondFolderOr = &sporFolderAndNotStream;
      v13 = 1;
      spocAnd.ptr_ = 0LL;
LABEL_9:
      spocAnd.ptr_ = v11;
      *p_spCondFolderOr = 0LL;
      if ( (v13 & 2) != 0 )
      {
        v13 &= ~2u;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondFolderOr);
      }
      if ( (v13 & 1) != 0 )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sporFolderAndNotStream);
      spCondOr.ptr_ = (ICondition *)v11;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spCondOr);
      spocFolderOr.ptr_ = 0LL;
      v14 = &PKEY_Link_TargetSFGAOFlags;
      if ( (v5 & 0x42) != 0 || CViewFilterFactory::_ShouldGenerateFilterLeafConditions(this) )
      {
        spCondFolderOr.ptr_ = 0LL;
        propvar.vt = 19;
        propvar.decVal.Lo32 = 0x400000;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondFolderOr);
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
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sporFolderAndNotStream);
          Instance = CViewFilterFactory::_CreateNotCondition(
                       this,
                       spCondFolderOr.ptr_,
                       v16,
                       (void **)&sporFolderAndNotStream.ptr_);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocFolderOr);
            Instance = CEnumerableObjectCollection::CreateInstance(v18, v17, (void **)&spocFolderOr.ptr_);
            if ( Instance >= 0 )
            {
              Instance = spocFolderOr.ptr_->AddObject(spocFolderOr.ptr_, sporFolderAndNotStream.ptr_);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondOr);
                Instance = CEnumerableObjectCollection::CreateInstance(v20, v19, (void **)&spCondOr.ptr_);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sporFolderAndNotStream);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondFolderOr);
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
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondFolderOr);
            if ( Instance >= 0 && spocFolderOr.ptr_ )
            {
              sporFolderAndNotStream.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sporFolderAndNotStream);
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
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondFolderOr);
                  Instance = CViewFilterFactory::_CreateAndOrCondition(
                               this,
                               CT_AND_CONDITION,
                               spocFolderOr.ptr_,
                               v22,
                               (void **)&spCondFolderOr.ptr_);
                  if ( Instance >= 0 )
                    Instance = v11->AddObject(v11, spCondFolderOr.ptr_);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondFolderOr);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sporFolderAndNotStream);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondAnd);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocFolderOr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondOr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocAnd);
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
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocAnd);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondAnd);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propvarFlags);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocOr);
  return (unsigned int)Instance;
}
