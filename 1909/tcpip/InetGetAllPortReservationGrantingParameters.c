/*
 * XREFs of InetGetAllPortReservationGrantingParameters @ 0x1C01BF630
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     InetLookupPortReservation @ 0x1C01BF7A4 (InetLookupPortReservation.c)
 */

__int64 __fastcall InetGetAllPortReservationGrantingParameters(__int64 a1)
{
  struct _ERESOURCE *v3; // rax
  __int64 v4; // rdi
  _QWORD *v5; // rcx
  __int16 v6; // [rsp+30h] [rbp+8h]
  __int64 v7; // [rsp+38h] [rbp+10h]

  if ( *(_DWORD *)(a1 + 32) )
    return 3221225474LL;
  v3 = (struct _ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
  if ( *(_DWORD *)(a1 + 24) != 4 )
    return 3221225990LL;
  v4 = *(_QWORD *)(a1 + 16);
  if ( !(unsigned __int8)InetLookupPortReservation(v3) || v6 != *(_WORD *)(v4 + 2) )
    return 3221226021LL;
  v5 = *(_QWORD **)(a1 + 56);
  if ( v5 )
    *v5 = v7;
  return 0LL;
}
