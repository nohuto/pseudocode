/*
 * XREFs of ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18033725C
 * Callers:
 *     ?OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z @ 0x180337E50 (-OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18006CD4C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18016A158 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180338C8C (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x18033929C (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180339894 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180339C44 (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCol.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18033A25C (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x18033A3D0 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CViewFilterFactory::GetViewFilterCondition(
        CViewFilterFactory *this,
        const _GUID *flags,
        IFilterCondition **ppFilterCondition)
{
  FILTER_CONDITION_FLAGS v4; // edi
  const _GUID *v6; // rdx
  int v7; // ecx
  int Instance; // ebx
  const _GUID *v9; // r9
  HRESULT v10; // eax
  const _GUID *v11; // r9
  const _tagpropertykey *v12; // r8
  void **pszName; // [rsp+30h] [rbp-40h]
  Microsoft::WRL::ComPtr<ICondition> spCondAnd; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h]
  tagPROPVARIANT propvar; // [rsp+50h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spocAnd; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spocOr; // [rsp+A8h] [rbp+38h] BYREF

  v16 = -2LL;
  v4 = (int)flags;
  *ppFilterCondition = 0LL;
  spocOr.ptr_ = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((int)this, flags, (void **)&spocOr.ptr_);
  if ( Instance >= 0 )
  {
    LOBYTE(v6) = v4 & 0x42;
    if ( (v4 & 0x42) == 0x42 )
      Instance = -2147024891;
    if ( Instance >= 0 )
    {
      if ( (v4 & 0x40) == 0 )
      {
        Instance = CViewFilterFactory::_AddItemConditions(this, CO_DEFAULT, v4, spocOr.ptr_);
        if ( Instance < 0 )
          goto LABEL_34;
        if ( (v4 & 1) == 0 )
          Instance = CViewFilterFactory::_AddItemConditions(this, CO_HANDLELINKS, v4, spocOr.ptr_);
      }
      if ( Instance >= 0 )
      {
        if ( (v4 & 2) == 0 )
        {
          Instance = CViewFilterFactory::_AddFolderConditions(this, CO_DEFAULT, v4, spocOr.ptr_);
          if ( Instance < 0 )
            goto LABEL_34;
          if ( (v4 & 1) == 0 )
            Instance = CViewFilterFactory::_AddFolderConditions(this, CO_HANDLELINKS, v4, spocOr.ptr_);
        }
        if ( Instance >= 0 )
        {
          spocAnd.ptr_ = 0LL;
          Instance = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)&spocAnd.ptr_);
          if ( Instance < 0 )
          {
LABEL_33:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocAnd);
            goto LABEL_34;
          }
          if ( (v4 & 0x388) != 0 )
          {
            v10 = CViewFilterFactory::_AddFolderReparsePointCondition(this, v4, spocAnd.ptr_);
          }
          else
          {
            if ( (v4 & 0x38) == 0 )
              goto LABEL_21;
            v10 = CViewFilterFactory::_AddLinkSystemHiddenCondition(this, v4, spocAnd.ptr_);
          }
          Instance = v10;
LABEL_21:
          if ( Instance >= 0 )
          {
            spCondAnd.ptr_ = 0LL;
            Instance = CViewFilterFactory::_CreateAndOrCondition(
                         this,
                         CT_OR_CONDITION,
                         spocOr.ptr_,
                         v9,
                         (void **)&spCondAnd.ptr_);
            if ( Instance >= 0 )
              Instance = spocAnd.ptr_->AddObject(spocAnd.ptr_, spCondAnd.ptr_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondAnd);
            if ( Instance >= 0 )
            {
              if ( (v4 & 4) == 0 )
              {
                spCondAnd.ptr_ = 0LL;
                propvar.vt = 11;
                propvar.iVal = -1;
                Instance = CViewFilterFactory::_CreateLeafCondition(
                             this,
                             &PKEY_NotUserContent,
                             COP_NOTEQUAL,
                             &propvar,
                             L"System.StructuredQueryType.Boolean",
                             L"!x-sys-default-locale",
                             (const _GUID *)pszName,
                             (void **)&spCondAnd.ptr_);
                if ( Instance >= 0 )
                  spocAnd.ptr_->AddObject(spocAnd.ptr_, spCondAnd.ptr_);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondAnd);
              }
              if ( Instance >= 0 )
              {
                spCondAnd.ptr_ = 0LL;
                Instance = CViewFilterFactory::_CreateAndOrCondition(
                             this,
                             CT_AND_CONDITION,
                             spocAnd.ptr_,
                             v11,
                             (void **)&spCondAnd.ptr_);
                if ( Instance >= 0 )
                  Instance = CFilterCondition::s_CreateInstance(
                               pszStatus,
                               pszStatus,
                               v12,
                               FCT_FREEFORMED,
                               spCondAnd.ptr_,
                               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                               (void **)ppFilterCondition);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCondAnd);
              }
            }
          }
          goto LABEL_33;
        }
      }
    }
  }
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocOr);
  return (unsigned int)Instance;
}
