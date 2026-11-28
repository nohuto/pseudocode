/*
 * XREFs of sub_1802CB6B0 @ 0x1802CB6B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802CB5D0 @ 0x1802CB5D0 (sub_1802CB5D0.c)
 */

__int64 __fastcall sub_1802CB6B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v6; // edi

  v6 = -2147467259;
  if ( *(_DWORD *)(a1 + 64) && *(_QWORD *)(a1 + 88) )
  {
    *a5 &= 3u;
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88));
  }
  sub_1802CB5D0((__int64 *)a1);
  return v6;
}
