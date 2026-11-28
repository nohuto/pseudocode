/*
 * XREFs of sub_1802FFB20 @ 0x1802FFB20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FFFC0 @ 0x1802FFFC0 (sub_1802FFFC0.c)
 *     sub_1803001D4 @ 0x1803001D4 (sub_1803001D4.c)
 */

__int64 __fastcall sub_1802FFB20(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rsi

  v2 = -2147467263;
  v3 = *(_QWORD *)(a1 + 80);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, *(_QWORD *)(a1 - 8));
    v4 = *(_QWORD *)(a1 + 80);
    v2 = 0;
    if ( !*(_BYTE *)(v4 + 80) )
    {
      v2 = sub_1802FFFC0(*(_QWORD *)(v4 + 8), v4 + 84, v4 + 88);
      *(_BYTE *)(v4 + 80) = v2 >= 0;
      v4 = *(_QWORD *)(a1 + 80);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 0LL);
    if ( v2 >= 0 )
      return (unsigned int)sub_1803001D4(*(_QWORD *)(a1 - 8), *(unsigned int *)(a1 + 64), *(unsigned int *)(a1 + 68));
  }
  return (unsigned int)v2;
}
