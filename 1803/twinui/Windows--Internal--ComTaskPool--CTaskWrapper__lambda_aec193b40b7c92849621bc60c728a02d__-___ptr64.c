/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__&___ptr64_::Run @ 0x18002F950
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18002FA00 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d______ptr64_::Run(
        __int64 a1)
{
  unsigned int i; // edi
  CGITCallbackArray *v3; // rcx
  __int64 (__fastcall *v4)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v5; // eax
  void *v6; // rcx
  void *v7; // [rsp+40h] [rbp+8h] BYREF

  for ( i = 0; i < *(_DWORD *)(a1 + 48); ++i )
  {
    v7 = 0LL;
    v3 = *(CGITCallbackArray **)(a1 + 40);
    v4 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v3 + 32LL);
    if ( v4 == CGITCallbackArray::GetAt )
      v5 = CGITCallbackArray::GetAt(v3, i, &GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f, &v7);
    else
      v5 = v4(v3, i, &GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f, &v7);
    if ( v5 >= 0 )
      (*(void (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v7 + 24LL))(
        v7,
        *(unsigned int *)(a1 + 16),
        *(unsigned int *)(a1 + 20),
        *(_QWORD *)(a1 + 24),
        *(_DWORD *)(a1 + 32));
    v6 = v7;
    if ( v7 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
}
