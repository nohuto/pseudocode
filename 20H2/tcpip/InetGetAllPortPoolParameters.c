/*
 * XREFs of InetGetAllPortPoolParameters @ 0x1C00F2BE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetGetAllPortPoolParameters(__int64 a1)
{
  __int64 v3; // rax
  _DWORD *v4; // rcx

  if ( *(_DWORD *)(a1 + 32) )
    return 3221225474LL;
  v3 = (*(__int64 (**)(void))(a1 + 8))();
  v4 = *(_DWORD **)(a1 + 40);
  if ( v4 )
  {
    *v4 = *(_DWORD *)(v3 + 144);
    *(_DWORD *)(a1 + 48) = 4;
  }
  return 0LL;
}
