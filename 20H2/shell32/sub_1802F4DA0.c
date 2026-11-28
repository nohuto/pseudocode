/*
 * XREFs of sub_1802F4DA0 @ 0x1802F4DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F4DA0(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 *v5; // rcx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64 *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = -2147467259;
  if ( v3 )
  {
    sub_180005014(v3, (unsigned __int16)word_1806D6900);
    v5 = (__int64 *)*v1;
    v8 = *(_DWORD *)(a1 + 56);
    sub_180005070(v5, word_1806D54CC, &v8, 4u);
    sub_1800444F8(v1);
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
  return v4;
}
