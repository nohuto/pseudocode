/*
 * XREFs of sub_18002B840 @ 0x18002B840
 * Callers:
 *     sub_18002A14C @ 0x18002A14C (sub_18002A14C.c)
 *     sub_18040C728 @ 0x18040C728 (sub_18040C728.c)
 *     sub_18040E5C0 @ 0x18040E5C0 (sub_18040E5C0.c)
 *     sub_18040E86C @ 0x18040E86C (sub_18040E86C.c)
 *     sub_18040FF70 @ 0x18040FF70 (sub_18040FF70.c)
 * Callees:
 *     sub_180418868 @ 0x180418868 (sub_180418868.c)
 *     sub_1804196A4 @ 0x1804196A4 (sub_1804196A4.c)
 */

__int64 __fastcall sub_18002B840(__int64 a1, IUnknown *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  IUnknown_Set((IUnknown **)(a1 + 200), a2);
  v4 = *(_QWORD *)(a1 + 256);
  if ( v4 )
  {
    sub_180418868(v4, a2);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 248);
    if ( v5 )
      sub_1804196A4(v5, a2);
  }
  return 0LL;
}
