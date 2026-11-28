/*
 * XREFs of sub_18031B5F0 @ 0x18031B5F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031B5F0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v5; // rcx
  unsigned int v6; // edi
  int v8; // ecx
  int v9; // eax
  int v11; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0;
  v5 = *(_QWORD *)(a1 + 96);
  v6 = -1;
  if ( v5 )
  {
    if ( *(_DWORD *)(a1 + 44) >= 0x20000u )
      goto LABEL_6;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v5 + 24LL))(v5, a2, a3, &v11);
    if ( v8 >= 0 )
    {
      v9 = v11;
      *(_DWORD *)(a1 + 44) += v11;
      v6 = 0;
      *a4 = v9;
    }
    if ( v8 )
LABEL_6:
      sub_1800444F8((__int64 *)(a1 + 96));
  }
  return v6;
}
