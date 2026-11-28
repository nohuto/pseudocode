/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180096DE4
 * Callers:
 *     _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x180096C90 (_lambda_398fb67699395cd942e813120536bcb8_--operator().c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x180096DAC (--0Iterator@-$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V-$ComPtr@UIGlobalRudeWind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications>>::Iterator::GetCurrentObject(
        unsigned int *a1)
{
  __int64 *v1; // rsi
  __int64 v3; // rcx
  __int64 *v4; // rcx
  __int64 result; // rax
  __int64 v6; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (__int64 *)(a1 + 2);
  v3 = *((_QWORD *)a1 + 1);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = (__int64 *)*((_QWORD *)a1 + 2);
  result = *((unsigned int *)v4 + 2);
  if ( *a1 < (unsigned int)result )
  {
    do
    {
      v6 = *v4;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v1);
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
                 v6,
                 *a1,
                 &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413,
                 v1);
      if ( (int)result >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)result);
      ++*a1;
      v4 = (__int64 *)*((_QWORD *)a1 + 2);
      result = *a1;
    }
    while ( (unsigned int)result < *((_DWORD *)v4 + 2) );
  }
  return result;
}
