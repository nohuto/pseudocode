/*
 * XREFs of SetEvalStateEx @ 0x18031F934
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1803149EC (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x180314ED8 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x180317390 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031C42C (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031C804 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031EF10 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031F320 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetEvalStateEx(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), __int64 a2, unsigned int a3)
{
  HRESULT v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+20h] BYREF
  __int64 v11; // [rsp+98h] [rbp+38h] BYREF

  v5 = (**a1)(a1, &GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43, &v11);
  if ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, void *, GUID *, LPVOID *))(*(_QWORD *)v11 + 32LL))(
           v11,
           &unk_180538338,
           &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a,
           &ppv) >= 0
      || (v5 = CoCreateInstance(&CLSID_ConditionAttribute, 0LL, 1u, &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a, &ppv),
          v5 >= 0) )
    {
      v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
             &v8);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
               v8,
               &OID_PropertyStore,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v7);
        if ( v5 >= 0 )
        {
          *(_QWORD *)&pvar.vt = 3LL;
          *(_OWORD *)&pvar.decVal.Lo32 = a3;
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v7 + 32LL))(v7, a2, &pvar);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(__int64, void *, LPVOID))(*(_QWORD *)v11 + 24LL))(v11, &unk_180538338, ppv);
          PropVariantClear(&pvar);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v5;
}
