/*
 * XREFs of ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x180084740
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDispatchable@CFrameWorkItem@@UEAAJH@Z @ 0x180084A30 (-SetDispatchable@CFrameWorkItem@@UEAAJH@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180084B2C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTask::InternalResumeRT(CFrameTask *this)
{
  int v2; // eax
  CFrameWorkItem *v3; // rcx
  _BOOL8 v4; // rdx
  __int64 (__fastcall *v5)(CFrameWorkItem *__hidden, int); // rax
  int v6; // eax
  int v7; // ebx
  void *v8; // rcx
  int v9; // eax
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v3 = (CFrameWorkItem *)*((_QWORD *)this + 9);
  v4 = v2 >= 0;
  v5 = *(__int64 (__fastcall **)(CFrameWorkItem *__hidden, int))(*(_QWORD *)v3 + 32LL);
  if ( v5 == CFrameWorkItem::SetDispatchable )
    v6 = CFrameWorkItem::SetDispatchable(v3, v4);
  else
    v6 = v5(v3, v4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v7 = -2147467259;
    v11 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v9 = CMarshaledInterface::_Unmarshal(
             (CFrameTask *)((char *)this + 80),
             &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
             &v11,
             1);
      v8 = v11;
      v7 = v9;
    }
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 32LL))(v8);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v7;
}
