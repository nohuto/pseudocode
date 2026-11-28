/*
 * XREFs of sub_140070290 @ 0x140070290
 * Callers:
 *     sub_14005B264 @ 0x14005B264 (sub_14005B264.c)
 *     sub_1400701F8 @ 0x1400701F8 (sub_1400701F8.c)
 * Callees:
 *     sub_14000759C @ 0x14000759C (sub_14000759C.c)
 *     sub_140012CC0 @ 0x140012CC0 (sub_140012CC0.c)
 *     sub_140019DC4 @ 0x140019DC4 (sub_140019DC4.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_140070290(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  sub_14000759C(*(_QWORD *)(a1 + 16), 4, -1);
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 256LL) = -1;
  v2 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 32);
  if ( v2 )
  {
    (**v2)(v2, 1LL);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  if ( !(unsigned int)sub_140012CC0(a1) )
    sub_140019DC4();
}
