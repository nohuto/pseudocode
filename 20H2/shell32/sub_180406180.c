/*
 * XREFs of sub_180406180 @ 0x180406180
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180406A58 @ 0x180406A58 (sub_180406A58.c)
 *     sub_180406D68 @ 0x180406D68 (sub_180406D68.c)
 *     sub_18040711C @ 0x18040711C (sub_18040711C.c)
 *     sub_180407CEC @ 0x180407CEC (sub_180407CEC.c)
 */

__int64 __fastcall sub_180406180(__int64 a1, HWND a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // r8
  int v12; // edx
  _BYTE v14[16]; // [rsp+30h] [rbp-48h] BYREF

  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(a1, &stru_180620DB0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  if ( *(_QWORD *)(a1 + 48) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 144LL))(a1, a3, a4);
    if ( v10 >= 0 )
      sub_180407CEC(a1 - 64, a5, 31LL);
  }
  else
  {
    v12 = *(_DWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 36) = 0;
    *(_QWORD *)(a1 + 40) = a2;
    sub_180407CEC(a1 - 64, a5 & ~(v12 | 0xA), ~((unsigned __int8)v12 | 0xA) & 0x1F);
    v10 = sub_180406D68((LPVOID)(a1 - 64), a2);
    if ( v10 >= 0 )
    {
      sub_180406A58(a1 - 64, *(_QWORD *)(a1 + 48));
      v11 = *(_DWORD *)(a1 + 144) | 0xAu;
      if ( (a5 & (*(_DWORD *)(a1 + 144) | 0xA)) != 0 )
      {
        sub_180407CEC(a1 - 64, a5 & (*(_DWORD *)(a1 + 144) | 0xA), v11);
        sub_18040711C(a1 - 64, *(_QWORD *)(a1 + 48));
      }
    }
  }
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(v9, &stru_180622A40, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  return (unsigned int)v10;
}
