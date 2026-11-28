/*
 * XREFs of sub_1801D2E64 @ 0x1801D2E64
 * Callers:
 *     sub_1801C8FF0 @ 0x1801C8FF0 (sub_1801C8FF0.c)
 *     sub_1801D2254 @ 0x1801D2254 (sub_1801D2254.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CED10 @ 0x1801CED10 (sub_1801CED10.c)
 */

__int64 __fastcall sub_1801D2E64(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rax
  bool v5; // di
  unsigned int v6; // ebx
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  do
  {
    v4 = *a1;
    memset(&pvarg, 0, sizeof(pvarg));
    v5 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, VARIANTARG *, _QWORD))(v4 + 24))(a1, 1LL, &pvarg, 0LL);
    if ( v6 )
      break;
    if ( pvarg.vt == 8 )
    {
      v6 = sub_1801CED10(pvarg.llVal, a2);
      v5 = v6 == -2147024891;
    }
    else
    {
      v6 = -2147467259;
    }
    VariantClear(&pvarg);
  }
  while ( v5 );
  return v6;
}
