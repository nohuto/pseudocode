/*
 * XREFs of sub_18054DB50 @ 0x18054DB50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18051B64C @ 0x18051B64C (sub_18051B64C.c)
 *     sub_18053F9F0 @ 0x18053F9F0 (sub_18053F9F0.c)
 */

__int64 __fastcall sub_18054DB50(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rax
  __int64 result; // rax

  sub_18053F9F0(a1, a2, a3);
  sub_18051B64C(L"MoveMenuItem");
  v4 = *(_QWORD *)(a1 + 416);
  *(_DWORD *)(a1 + 496) &= ~0x20u;
  IUnknown_QueryServiceExec((v4 + 40) & -(__int64)(v4 != 0), &qword_18064EED0, &stru_1805FAF98, 7LL, 0, 0LL, 0LL);
  result = *(_QWORD *)(a1 + 416);
  *(_DWORD *)(result + 336) &= ~0x1000u;
  return result;
}
