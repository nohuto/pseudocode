/*
 * XREFs of ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x18007AD20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800B5DFC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTask::InternalResumeRT(CFrameTask *this)
{
  int v2; // eax
  int v3; // ebx
  void *v4; // rcx
  int v5; // eax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v3 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), v2 >= 0);
  if ( v3 >= 0 )
  {
    v4 = 0LL;
    v3 = -2147467259;
    v7 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v5 = CMarshaledInterface::_Unmarshal(
             (CFrameTask *)((char *)this + 80),
             &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
             &v7,
             1);
      v4 = v7;
      v3 = v5;
    }
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 32LL))(v4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v3;
}
