/*
 * XREFs of sub_1802F1ED0 @ 0x1802F1ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800195C4 @ 0x1800195C4 (sub_1800195C4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F0EB4 @ 0x1802F0EB4 (sub_1802F0EB4.c)
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 */

__int64 __fastcall sub_1802F1ED0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v5; // r14d
  __int64 v10; // rbp
  LRESULT v11; // rax
  __int64 v12; // rcx

  v5 = 0;
  v10 = 1LL;
  if ( a3 == 48 )
  {
LABEL_4:
    v11 = sub_1800195C4(a1);
    SendMessageW(*(HWND *)(a1 + 336), 0x30u, v11, 0LL);
    v12 = *(_QWORD *)(a1 + 368);
    *(_QWORD *)(a1 + 368) = 0LL;
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      goto LABEL_6;
    }
    return sub_180408070(a1, a2, a3, a4, a5);
  }
  if ( a3 != 78 )
  {
    if ( a3 != 794 )
      return sub_180408070(a1, a2, a3, a4, a5);
    goto LABEL_4;
  }
  if ( !a5 || *a5 != *(_QWORD *)(a1 + 336) )
    return sub_180408070(a1, a2, a3, a4, a5);
  v5 = sub_1802F0EB4(a1, (__int64)a5);
LABEL_6:
  if ( !v5 )
    return sub_180408070(a1, a2, a3, a4, a5);
  return v10;
}
