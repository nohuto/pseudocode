/*
 * XREFs of sub_180539C10 @ 0x180539C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180539C10(__int64 a1, _QWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v8; // rcx

  if ( a2 )
  {
    v8 = *(_QWORD *)(a1 + 176);
    *a2 = v8;
    if ( *(_QWORD *)(a1 + 176) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 128);
  if ( a4 )
    *a4 = *(_DWORD *)(a1 + 132);
  if ( a5 )
    *a5 = *(_DWORD *)(a1 + 192);
  return 0LL;
}
