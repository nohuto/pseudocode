/*
 * XREFs of sub_18001524C @ 0x18001524C
 * Callers:
 *     sub_18000C0E8 @ 0x18000C0E8 (sub_18000C0E8.c)
 *     sub_180014ED8 @ 0x180014ED8 (sub_180014ED8.c)
 *     SHELL32_765 @ 0x180287380 (SHELL32_765.c)
 * Callees:
 *     sub_18000BCAC @ 0x18000BCAC (sub_18000BCAC.c)
 *     sub_1800152A8 @ 0x1800152A8 (sub_1800152A8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001524C(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v5; // edi
  __int64 v6; // rbx
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  v5 = sub_1800152A8(a1, a2, a3, &v8);
  if ( v5 >= 0 )
  {
    v6 = v8;
    if ( (unsigned int)sub_18000BCAC(v8) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      return (unsigned int)-2147467259;
    }
    else
    {
      *a4 = v6;
    }
  }
  return (unsigned int)v5;
}
