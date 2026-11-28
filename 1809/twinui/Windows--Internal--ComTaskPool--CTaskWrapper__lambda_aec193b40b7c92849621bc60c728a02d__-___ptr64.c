/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__&___ptr64_::Run @ 0x18002CC00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d______ptr64_::Run(
        __int64 a1)
{
  unsigned int i; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  for ( i = 0; i < *(_DWORD *)(a1 + 48); ++i )
  {
    v3 = *(_QWORD *)(a1 + 40);
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v3 + 32LL))(
           v3,
           i,
           &GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f,
           &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v5 + 24LL))(
        v5,
        *(unsigned int *)(a1 + 16),
        *(unsigned int *)(a1 + 20),
        *(_QWORD *)(a1 + 24),
        *(_DWORD *)(a1 + 32));
    v4 = v5;
    if ( v5 )
    {
      v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
}
