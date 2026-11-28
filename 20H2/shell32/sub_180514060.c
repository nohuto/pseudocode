/*
 * XREFs of sub_180514060 @ 0x180514060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180514060(__int64 a1, unsigned int a2)
{
  __int64 i; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 24); i = (unsigned int)(i + 1) )
  {
    if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8 * i + 56))(
           *(_QWORD *)(a1 + 8 * i + 56),
           &unk_1806000F8,
           &v6) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return 0LL;
}
