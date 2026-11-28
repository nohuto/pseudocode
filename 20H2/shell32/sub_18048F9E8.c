/*
 * XREFs of sub_18048F9E8 @ 0x18048F9E8
 * Callers:
 *     sub_18048FA98 @ 0x18048FA98 (sub_18048FA98.c)
 *     sub_18048FB58 @ 0x18048FB58 (sub_18048FB58.c)
 *     sub_180494EBC @ 0x180494EBC (sub_180494EBC.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18048F9E8(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  int v5; // eax
  unsigned int v6; // ecx

  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2) == 3 )
  {
    v4 = *(_QWORD **)(a1 + 16);
    if ( v4 )
      goto LABEL_7;
    v4 = sub_1800A86B0(8);
    *(_QWORD *)(a1 + 16) = v4;
  }
  else
  {
    v4 = *(_QWORD **)(a1 + 24);
    if ( v4 )
      goto LABEL_7;
    v4 = sub_1800A86B0(8);
    *(_QWORD *)(a1 + 24) = v4;
  }
  if ( !v4 )
    return (unsigned int)-2147024882;
LABEL_7:
  v5 = sub_18009ED20((__int64)v4, 0x7FFFFFFF, a2);
  v6 = -2147024882;
  if ( v5 != -1 )
    return 0;
  return v6;
}
