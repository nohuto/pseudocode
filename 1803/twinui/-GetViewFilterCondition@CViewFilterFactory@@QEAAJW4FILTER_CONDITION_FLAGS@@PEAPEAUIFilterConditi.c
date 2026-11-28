/*
 * XREFs of ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1802AEB94
 * Callers:
 *     ?OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z @ 0x1802AF700 (-OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800436F0 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800566C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F45E0 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802B0558 (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802B0B64 (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802B1158 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802B1504 (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCol.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B1B00 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1802B1C6C (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CViewFilterFactory::GetViewFilterCondition(
        CViewFilterFactory *a1,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v4; // edi
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int Instance; // ebx
  const struct _GUID *v9; // r9
  int v10; // eax
  const struct _GUID *v11; // r9
  __int64 v12; // r8
  const struct _GUID *v14; // [rsp+30h] [rbp-40h]
  void *v15[2]; // [rsp+40h] [rbp-30h] BYREF
  struct tagPROPVARIANT v16; // [rsp+50h] [rbp-20h] BYREF
  struct IObjectCollection *v17; // [rsp+A0h] [rbp+30h] BYREF
  struct IObjectCollection *v18; // [rsp+A8h] [rbp+38h] BYREF

  v15[1] = (void *)-2LL;
  v4 = (unsigned int)a2;
  *a3 = 0LL;
  v18 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v18);
  if ( Instance >= 0 )
  {
    LOBYTE(v6) = v4 & 0x42;
    if ( (v4 & 0x42) == 0x42 )
      Instance = -2147024891;
    if ( Instance >= 0 )
    {
      if ( (v4 & 0x40) == 0 )
      {
        Instance = CViewFilterFactory::_AddItemConditions(a1, 0LL, v4, v18);
        if ( Instance < 0 )
          goto LABEL_34;
        if ( (v4 & 1) == 0 )
          Instance = CViewFilterFactory::_AddItemConditions(a1, 1LL, v4, v18);
      }
      if ( Instance >= 0 )
      {
        if ( (v4 & 2) == 0 )
        {
          Instance = CViewFilterFactory::_AddFolderConditions(a1, 0LL, v4, v18);
          if ( Instance < 0 )
            goto LABEL_34;
          if ( (v4 & 1) == 0 )
            Instance = CViewFilterFactory::_AddFolderConditions(a1, 1LL, v4, v18);
        }
        if ( Instance >= 0 )
        {
          v17 = 0LL;
          Instance = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)&v17);
          if ( Instance < 0 )
          {
LABEL_33:
            Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v17);
            goto LABEL_34;
          }
          if ( (v4 & 0x388) != 0 )
          {
            v10 = CViewFilterFactory::_AddFolderReparsePointCondition(a1, v4, v17);
          }
          else
          {
            if ( (v4 & 0x38) == 0 )
              goto LABEL_21;
            v10 = CViewFilterFactory::_AddLinkSystemHiddenCondition(a1, v4, v17);
          }
          Instance = v10;
LABEL_21:
          if ( Instance >= 0 )
          {
            v15[0] = 0LL;
            Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v18, v9, v15);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v17->lpVtbl->AddObject)(
                           v17,
                           v15[0]);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
            if ( Instance >= 0 )
            {
              if ( (v4 & 4) == 0 )
              {
                v15[0] = 0LL;
                v16.vt = 11;
                v16.iVal = -1;
                Instance = CViewFilterFactory::_CreateLeafCondition(
                             a1,
                             &PKEY_NotUserContent,
                             COP_NOTEQUAL,
                             &v16,
                             L"System.StructuredQueryType.Boolean",
                             L"!x-sys-default-locale",
                             v14,
                             v15);
                if ( Instance >= 0 )
                  ((void (__fastcall *)(struct IObjectCollection *, void *))v17->lpVtbl->AddObject)(v17, v15[0]);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
              }
              if ( Instance >= 0 )
              {
                v15[0] = 0LL;
                Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v17, v11, v15);
                if ( Instance >= 0 )
                  Instance = CFilterCondition::s_CreateInstance(
                               (const OLECHAR *)&word_180453F83[1],
                               (const OLECHAR *)&word_180453F83[1],
                               v12,
                               4,
                               (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v15[0],
                               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                               a3);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
              }
            }
          }
          goto LABEL_33;
        }
      }
    }
  }
LABEL_34:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v18);
  return (unsigned int)Instance;
}
