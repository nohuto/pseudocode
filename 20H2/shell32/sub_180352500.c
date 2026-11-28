/*
 * XREFs of sub_180352500 @ 0x180352500
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180352A70 @ 0x180352A70 (sub_180352A70.c)
 */

__int64 __fastcall sub_180352500(_QWORD *a1)
{
  unsigned int v2; // r8d

  if ( ((*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 392LL))(a1)
     || (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 456LL))(a1)
     || (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 368LL))(a1)
     && sub_18004640C((__int64)a1)
     && (*(_DWORD *)(a1[72] + 40LL) & 0x2000000) != 0
     && (*(unsigned int (**)(void))(*a1 + 488LL))()
     || (v2 = sub_180352A70(a1)) != 0)
    && sub_18004640C((__int64)a1)
    && (*(_DWORD *)(a1[72] + 40LL) & 0x1000000) != 0 )
  {
    return 0;
  }
  return v2;
}
