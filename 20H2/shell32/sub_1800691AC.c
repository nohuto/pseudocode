/*
 * XREFs of sub_1800691AC @ 0x1800691AC
 * Callers:
 *     sub_180069160 @ 0x180069160 (sub_180069160.c)
 *     sub_1801E8374 @ 0x1801E8374 (sub_1801E8374.c)
 * Callees:
 *     sub_180069224 @ 0x180069224 (sub_180069224.c)
 *     sub_180069258 @ 0x180069258 (sub_180069258.c)
 *     sub_1800692C8 @ 0x1800692C8 (sub_1800692C8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800691AC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v8; // rcx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( (int)sub_1800692C8(a1, v9, &v10) >= 0 )
  {
    v5 = a2;
    v6 = v9[0];
    if ( (int)sub_180069258(v9[0], v10, v5, &v11) >= 0 )
    {
      v8 = *(_QWORD *)(v6 + 8LL * v11);
      *a3 = v8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    sub_180069224(v6, v10);
  }
  return *a3 == 0LL ? 0x80004005 : 0;
}
