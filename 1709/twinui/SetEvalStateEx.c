/*
 * XREFs of SetEvalStateEx @ 0x1803546A4
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18034A2B4 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x18034A760 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18034C9F8 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180351470 (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180351828 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180353CF0 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1803540E0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetEvalStateEx(ICondition *pc, const wchar_t *pszPropName, unsigned int tb)
{
  HRESULT Instance; // ebx
  INamedPropertyStore *pnps; // [rsp+30h] [rbp-30h] BYREF
  IObjectProvider *pop; // [rsp+38h] [rbp-28h] BYREF
  tagPROPVARIANT propvar; // [rsp+40h] [rbp-20h] BYREF
  IConditionAttribute *pca; // [rsp+80h] [rbp+20h] BYREF
  IConditionAttributeContainer *pcac; // [rsp+98h] [rbp+38h] BYREF

  Instance = pc->QueryInterface(pc, &GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43, (void **)&pcac);
  if ( Instance >= 0 )
  {
    if ( pcac->GetAttribute(pcac, &ATTRID_EvalState, &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a, (void **)&pca) >= 0
      || (Instance = CoCreateInstance(
                       &CLSID_ConditionAttribute,
                       0LL,
                       1u,
                       &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a,
                       (LPVOID *)&pca),
          Instance >= 0) )
    {
      Instance = pca->QueryInterface(pca, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&pop);
      if ( Instance >= 0 )
      {
        Instance = pop->QueryObject(pop, &OID_PropertyStore, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)&pnps);
        if ( Instance >= 0 )
        {
          memset(&propvar.decVal.2, 0, 22);
          propvar.vt = 3;
          propvar.decVal.Lo32 = tb;
          Instance = pnps->SetNamedValue(pnps, pszPropName, &propvar);
          if ( Instance >= 0 )
            Instance = pcac->SetAttribute(pcac, &ATTRID_EvalState, pca);
          PropVariantClear(&propvar);
          pnps->Release(pnps);
        }
        pop->Release(pop);
      }
      pca->Release(pca);
    }
    pcac->Release(pcac);
  }
  return (unsigned int)Instance;
}
