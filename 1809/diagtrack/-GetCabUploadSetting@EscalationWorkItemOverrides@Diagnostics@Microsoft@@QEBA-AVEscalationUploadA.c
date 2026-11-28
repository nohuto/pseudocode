/*
 * XREFs of ?GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AVEscalationUploadAction@23@AEBVScenarioInst@23@VReservedStateOrdinal@23@@Z @ 0x1801472F4
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180125F6C (-ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCabUploadSetting(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        char a4)
{
  _BYTE *v5; // rbx
  char v7; // r15
  volatile signed __int32 *v8; // rdi
  char v9; // r14
  volatile signed __int32 *v11; // [rsp+30h] [rbp-28h]

  v5 = a2;
  v7 = 0;
  if ( *(_BYTE *)(a1 + 41) )
  {
    v8 = v11;
LABEL_8:
    v9 = 0;
    goto LABEL_9;
  }
  v8 = *(volatile signed __int32 **)(a3 + 64);
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 2);
    v8 = *(volatile signed __int32 **)(a3 + 64);
  }
  v7 = 1;
  LOBYTE(a2) = a4;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a3 + 56) + 160LL))(*(_QWORD *)(a3 + 56), a2)
    || !*(_BYTE *)(a1 + 40) )
  {
    goto LABEL_8;
  }
  v9 = 1;
LABEL_9:
  if ( (v7 & 1) != 0 && v8 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
  if ( v9 )
  {
    if ( Microsoft::Diagnostics::ScenarioInst::ShouldForceEscalationUpload((Microsoft::Diagnostics::ScenarioInst *)a3)
      || *(_BYTE *)(a1 + 40) == 2 )
    {
      *v5 = 2;
    }
    else
    {
      *v5 = 1;
    }
  }
  else
  {
    *v5 = 0;
  }
  return v5;
}
