/*
 * XREFs of sub_180092D20 @ 0x180092D20
 * Callers:
 *     sub_180034710 @ 0x180034710 (sub_180034710.c)
 *     sub_180092B40 @ 0x180092B40 (sub_180092B40.c)
 *     sub_180092DE0 @ 0x180092DE0 (sub_180092DE0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006C5C0 @ 0x18006C5C0 (sub_18006C5C0.c)
 *     sub_18006C618 @ 0x18006C618 (sub_18006C618.c)
 *     sub_18006E164 @ 0x18006E164 (sub_18006E164.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E0A80 @ 0x1804E0A80 (sub_1804E0A80.c)
 *     sub_1804E2CCC @ 0x1804E2CCC (sub_1804E2CCC.c)
 */

__int64 __fastcall sub_180092D20(__int64 a1, const WCHAR *a2, char a3, __int64 a4, char a5)
{
  int v8; // edi
  void (__fastcall ***v9)(_QWORD, __int64); // rcx

  if ( *(_WORD *)(a1 + 40) && !a3 )
    sub_1804E0A80(a1);
  if ( a5 )
    v8 = sub_18006E164((const FILETIME *)a1, a2);
  else
    v8 = 0;
  if ( v8 < 0 || (v8 = sub_180055790((_WORD *)(a1 + 40), 260LL, (__int64)a2), v8 < 0) )
  {
    sub_18006C5C0(a1);
    if ( !a3 )
      sub_1804E2CCC(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 608) = 1;
    *(_BYTE *)(a1 + 584) = 0;
    sub_18006C618((void **)(a1 + 600));
    v9 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 576);
    if ( v9 )
      (**v9)(v9, 1LL);
    *(_QWORD *)(a1 + 576) = 0LL;
  }
  return (unsigned int)v8;
}
