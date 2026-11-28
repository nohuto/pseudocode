/*
 * XREFs of sub_18040D75C @ 0x18040D75C
 * Callers:
 *     sub_180025DEC @ 0x180025DEC (sub_180025DEC.c)
 * Callees:
 *     sub_18010053C @ 0x18010053C (sub_18010053C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18040E380 @ 0x18040E380 (sub_18040E380.c)
 *     sub_18040E7BC @ 0x18040E7BC (sub_18040E7BC.c)
 */

__int64 __fastcall sub_18040D75C(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned int v8; // edi
  __int64 Action; // rax
  bool v10; // zf
  _DWORD v12[6]; // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall *v13)(__int64); // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]

  v8 = 0;
  sub_18010053C(a1);
  v12[2] = 0;
  v12[3] = 0;
  v12[5] = -1;
  v12[1] = 1048576000;
  v13 = sub_18040CC50;
  v12[0] = 40;
  v12[4] = 0;
  v14 = a1;
  Action = CreateAction(v12);
  v10 = *(_DWORD *)(a1 + 264) == 2;
  *(_QWORD *)(a1 + 328) = Action;
  if ( v10 || *(_DWORD *)(a1 + 280) <= (unsigned int)dword_1806D7408 )
    return (unsigned int)sub_18040E380(a1, a2, a3, a4);
  else
    sub_18040E7BC(a1, 1LL);
  return v8;
}
