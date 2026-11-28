/*
 * XREFs of ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180115A00
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18004E8F0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022612C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        __int64 a3)
{
  __int64 v3; // rbx
  struct _Mtx_internal_imp_t *v4; // rsi
  __int64 v5; // r12
  __int64 v6; // r14
  __int64 v7; // r15
  const struct Microsoft::Diagnostics::ITriggerInst *v8; // rdi
  int v10; // eax
  char v11; // bl
  __int64 v12; // rax
  __int64 v13; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v14; // rcx
  const struct Microsoft::Diagnostics::ITriggerInst *v15; // rax
  int v16; // eax

  v8 = a2;
  if ( !*((_BYTE *)a2 + 273) )
  {
    v10 = _o_terminate(this, a2, a3);
    __debugbreak();
    goto LABEL_18;
  }
  if ( *((_BYTE *)a2 + 274) < 2u )
  {
    v4 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136);
    v10 = _Mtx_lock((Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136));
    if ( !v10 )
    {
      v11 = *((_BYTE *)v8 + 573) & 4;
      v7 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v8 + 48LL))(v8);
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL))(v7);
      v5 = v11 != 0 ? 0x40 : 0;
      v6 = 2 * (v12 & *(_QWORD *)((_BYTE *)this + v5 + 296));
      v8 = *(const struct Microsoft::Diagnostics::ITriggerInst **)(*(_QWORD *)((char *)this + v5 + 272)
                                                                 + 16 * (v12 & *(_QWORD *)((_BYTE *)this + v5 + 296)));
      v3 = v5;
      while ( 1 )
      {
        v13 = *(_QWORD *)((char *)this + v5 + 272);
        v14 = *(const struct Microsoft::Diagnostics::ITriggerInst **)((char *)this + v3 + 256);
        if ( *(const struct Microsoft::Diagnostics::ITriggerInst **)(v13 + 8 * v6) == v14 )
          v15 = *(const struct Microsoft::Diagnostics::ITriggerInst **)((char *)this + v3 + 256);
        else
          v15 = **(const struct Microsoft::Diagnostics::ITriggerInst ***)(v13 + 8 * v6 + 8);
        if ( v8 == v15 )
        {
          v8 = *(const struct Microsoft::Diagnostics::ITriggerInst **)((char *)this + v3 + 256);
        }
        else
        {
          if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v8 + 2) + 72LL))(
                  *((_QWORD *)v8 + 2),
                  v7) )
            goto LABEL_20;
          if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 72LL))(v7, *((_QWORD *)v8 + 2)) )
            v8 = *(const struct Microsoft::Diagnostics::ITriggerInst **)((char *)this + v3 + 256);
          v14 = *(const struct Microsoft::Diagnostics::ITriggerInst **)((char *)this + v3 + 256);
        }
        LOBYTE(v3) = v8 != v14;
        v16 = _Mtx_unlock(v4);
        if ( !v16 )
          return v3;
LABEL_19:
        std::_Throw_C_error(v16);
LABEL_20:
        v8 = *(const struct Microsoft::Diagnostics::ITriggerInst **)v8;
      }
    }
LABEL_18:
    std::_Throw_C_error(v10);
    goto LABEL_19;
  }
  return 0;
}
