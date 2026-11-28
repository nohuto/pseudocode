/*
 * XREFs of sub_1802F4C80 @ 0x1802F4C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F6360 @ 0x1802F6360 (sub_1802F6360.c)
 *     sub_1802F7108 @ 0x1802F7108 (sub_1802F7108.c)
 */

__int64 __fastcall sub_1802F4C80(__int64 a1, IUnknown *a2, unsigned int a3, __int64 a4, int *a5)
{
  int v9; // esi
  bool v10; // sf
  int v11; // eax
  __int64 v12; // rcx
  int v14; // [rsp+30h] [rbp-58h] BYREF

  v9 = -2147467259;
  if ( !(unsigned int)sub_1802F6360() || (v10 = GetKeyState(16) < 0, v11 = 4, v10) )
    v11 = 0;
  *a5 = v11;
  IUnknown_Set((IUnknown **)(a1 + 32), a2);
  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 )
    v9 = (*(__int64 (__fastcall **)(__int64, IUnknown *, _QWORD, __int64, int *))(*(_QWORD *)v12 + 24LL))(
           v12,
           a2,
           a3,
           a4,
           a5);
  if ( *(_QWORD *)(a1 + 32) && v9 >= 0 && (*a5 & 0xFFFFFFFB) == 0 )
  {
    sub_1802F7108(a1, (unsigned int)*a5, a2);
    *(_DWORD *)(a1 + 56) = sub_180003718((__int64)a2, (unsigned __int16)word_1806D54CC, 0);
    v14 = 4;
    sub_180005070((__int64 *)a2, word_1806D54CC, &v14, 4u);
  }
  return (unsigned int)v9;
}
