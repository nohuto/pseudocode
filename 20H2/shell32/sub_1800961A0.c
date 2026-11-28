/*
 * XREFs of sub_1800961A0 @ 0x1800961A0
 * Callers:
 *     sub_180095C58 @ 0x180095C58 (sub_180095C58.c)
 *     sub_1800EFDD4 @ 0x1800EFDD4 (sub_1800EFDD4.c)
 *     sub_1800F4F6C @ 0x1800F4F6C (sub_1800F4F6C.c)
 *     sub_18013D1AC @ 0x18013D1AC (sub_18013D1AC.c)
 *     sub_18013DFDE @ 0x18013DFDE (sub_18013DFDE.c)
 * Callees:
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800961A0(_QWORD *a1)
{
  unsigned __int64 v1; // rbp
  _QWORD *v2; // rsi
  __int64 v4; // rdi
  __int64 *v5; // rcx
  __int64 v6; // rcx

  v1 = 0LL;
  v2 = a1 + 1;
  *a1 = &off_1805919B0;
  if ( a1[2] )
  {
    v4 = 0LL;
    do
    {
      v5 = (__int64 *)(v4 + *v2);
      if ( v5 )
      {
        v6 = *v5;
        if ( v6 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ++v1;
      v4 += 32LL;
    }
    while ( v1 < a1[2] );
  }
  sub_180062B8C((__int64)v2);
  sub_180062B8C((__int64)v2);
}
