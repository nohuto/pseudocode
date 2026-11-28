/*
 * XREFs of sub_18047D480 @ 0x18047D480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18047CBC4 @ 0x18047CBC4 (sub_18047CBC4.c)
 *     sub_18047D580 @ 0x18047D580 (sub_18047D580.c)
 *     sub_18047D5FC @ 0x18047D5FC (sub_18047D5FC.c)
 *     sub_18047D9A0 @ 0x18047D9A0 (sub_18047D9A0.c)
 *     sub_18047E07C @ 0x18047E07C (sub_18047E07C.c)
 */

__int64 __fastcall sub_18047D480(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // edi
  int *v9; // rax
  int v10; // ecx
  _BYTE v12[16]; // [rsp+30h] [rbp-38h] BYREF

  v2 = a1 + 88;
  if ( (unsigned int)sub_18047CBC4(a1 + 88, a2) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v5, &stru_180623050, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
    v7 = *(_QWORD *)(a1 + 64);
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 48LL))(v7, 1LL);
  }
  else
  {
    sub_18047E07C(a1);
  }
  if ( *(_DWORD *)(a1 + 216) || (v8 = sub_18047D580(v2, *(_QWORD *)(a1 + 48)), v8 >= 0) )
  {
    v8 = sub_18047D5FC(v2, a1, a1 + 176, a2);
    if ( v8 == 1 )
    {
      v9 = *(int **)(a1 + 200);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      if ( v10 )
        sub_18047D9A0(a1);
      else
        sub_18047E07C(a1);
    }
  }
  return (unsigned int)v8;
}
