/*
 * XREFs of sub_1C00286E0 @ 0x1C00286E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 *     sub_1C0010814 @ 0x1C0010814 (sub_1C0010814.c)
 */

__int64 __fastcall sub_1C00286E0(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // edi
  const char *v6; // r8
  int v8; // [rsp+20h] [rbp-28h]

  v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 232) + 504LL))(*(_QWORD *)(*(_QWORD *)(a1 + 232) + 456LL));
  v6 = "TRUE";
  if ( !*a2 )
    v6 = "FALSE";
  sub_1C0010814(*(_QWORD *)(a1 + 392), v4, (__int64)v6, 0x4Cu, v8);
  return v5;
}
