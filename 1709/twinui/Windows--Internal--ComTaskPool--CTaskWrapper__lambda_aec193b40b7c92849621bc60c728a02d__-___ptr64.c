/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__&___ptr64_::Run @ 0x18003FA40
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18003FCC0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180040BA0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d______ptr64_::Run(
        __int64 a1)
{
  unsigned int i; // edi
  CGITCallbackArray *v3; // rcx
  HRESULT (__fastcall *GetMarshalSizeMax)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *); // rax
  int v5; // eax
  void *v6; // rcx
  void *ppv; // [rsp+40h] [rbp+8h] BYREF

  for ( i = 0; i < *(_DWORD *)(a1 + 48); ++i )
  {
    ppv = 0LL;
    v3 = *(CGITCallbackArray **)(a1 + 40);
    GetMarshalSizeMax = v3->GetMarshalSizeMax;
    if ( (char *)GetMarshalSizeMax == (char *)CGITCallbackArray::GetAt )
      v5 = CGITCallbackArray::GetAt(v3, i, &GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f, &ppv);
    else
      v5 = ((__int64 (__fastcall *)(CGITCallbackArray *, _QWORD, GUID *, void **))GetMarshalSizeMax)(
             v3,
             i,
             &GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f,
             &ppv);
    if ( v5 >= 0 )
      (*(void (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)ppv + 24LL))(
        ppv,
        *(unsigned int *)(a1 + 16),
        *(unsigned int *)(a1 + 20),
        *(_QWORD *)(a1 + 24),
        *(_DWORD *)(a1 + 32));
    v6 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
}
