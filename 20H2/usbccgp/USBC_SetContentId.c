/*
 * XREFs of USBC_SetContentId @ 0x1C002A9C8
 * Callers:
 *     KsPropertyHandleDrmSetContentId @ 0x1C002E800 (KsPropertyHandleDrmSetContentId.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FBD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBC_SetContentId(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v3; // r10
  __int64 (__fastcall *v4)(_QWORD, __int64, __int64); // rax
  __int64 v5; // rdx
  __int64 v6; // rdx

  v3 = *(_QWORD *)(a2 + 24);
  v4 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a2 + 56);
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL) + 64LL);
  if ( *(_BYTE *)(v5 + 4) )
    v6 = *(_QWORD *)(v5 + 48);
  else
    v6 = *(_QWORD *)(*(_QWORD *)(v5 + 240) + 32LL);
  return v4(*a3, v6, v3);
}
