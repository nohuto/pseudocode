/*
 * XREFs of sub_1805027C0 @ 0x1805027C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805027C0(__int64 a1, _WORD *a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 44) )
  {
    v4 = 0;
    if ( (*(_BYTE *)(a1 + 60) & 1) != 0 && a2 && *a2 )
    {
      v6 = 0LL;
      v4 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, __int64, void *, __int64 *))(**(_QWORD **)(a1 + 104) + 48LL))(
             *(_QWORD *)(a1 + 104),
             a2,
             a3,
             &unk_1805FBDD8,
             &v6);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, __int64, int))(**(_QWORD **)(a1 + 48) + 24LL))(
               *(_QWORD *)(a1 + 48),
               v6,
               &unk_180627740,
               -1LL,
               0x10000000);
      sub_1800E2310(&v6);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
