/*
 * XREFs of ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x18040BB5C
 * Callers:
 *     ?s_CopyThreadProc@CCopyThread@@CAKPEAX@Z @ 0x18040BF10 (-s_CopyThreadProc@CCopyThread@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180084B2C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180084BF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18040A5F4 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 */

__int64 __fastcall CCopyThread::_CopyThreadProc(CCopyThread *this, volatile int *a2)
{
  _QWORD *v3; // rsi
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &ShellTask_CopyFGD_CopyThread_Start);
  v3 = (_QWORD *)((char *)this + 32);
  v4 = -2147467259;
  *((_QWORD *)this + 4) = 0LL;
  if ( *((_QWORD *)this + 5) )
    v4 = CMarshaledInterface::_Unmarshal(
           (CCopyThread *)((char *)this + 40),
           &GUID_0000010e_0000_0000_c000_000000000046,
           (void **)this + 4,
           1);
  if ( !v4 )
  {
    v4 = CCopyThread::DoCopy(this);
    if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3)(*v3, &GUID_3d8b0590_f691_11d2_8ea9_006097df5bd4, &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 56LL))(
        v7,
        v4,
        0LL,
        *((unsigned int *)this + 12));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 16LL))(*v3);
    *v3 = 0LL;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
    (__int64)this,
    a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, &ShellTask_CopyFGD_CopyThread_Stop);
  return v4;
}
