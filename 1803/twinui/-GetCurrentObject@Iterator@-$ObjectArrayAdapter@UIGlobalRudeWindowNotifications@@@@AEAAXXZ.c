/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ @ 0x180053384
 * Callers:
 *     _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x18005324C (_lambda_398fb67699395cd942e813120536bcb8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18002FA00 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::GetCurrentObject(unsigned int *a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 result; // rax
  CGITCallbackArray *v6; // rsi
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rax
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (__int64 *)(a1 + 2);
  v3 = *((_QWORD *)a1 + 1);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)a1 + 2);
  result = *(unsigned int *)(v4 + 8);
  if ( *a1 < (unsigned int)result )
  {
    do
    {
      v6 = *(CGITCallbackArray **)v4;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
      v7 = *a1;
      v8 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
      if ( v8 == CGITCallbackArray::GetAt )
        result = CGITCallbackArray::GetAt(v6, v7, &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413, (void **)v1);
      else
        result = v8(v6, v7, &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413, (void **)v1);
      if ( (int)result >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x32,
        (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)result,
        v9);
      ++*a1;
      v4 = *((_QWORD *)a1 + 2);
      result = *a1;
    }
    while ( (unsigned int)result < *(_DWORD *)(v4 + 8) );
  }
  return result;
}
