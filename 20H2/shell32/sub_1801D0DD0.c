/*
 * XREFs of sub_1801D0DD0 @ 0x1801D0DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800D6C4C @ 0x1800D6C4C (sub_1800D6C4C.c)
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CE694 @ 0x1801CE694 (sub_1801CE694.c)
 *     sub_1801D0B08 @ 0x1801D0B08 (sub_1801D0B08.c)
 *     sub_1801D2254 @ 0x1801D2254 (sub_1801D2254.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801D0DD0(__int64 a1, __int64 a2, __int64 a3)
{
  signed int v4; // edi
  HWND Parent; // rax
  HWND v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180620F80, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  ppv = 0LL;
  v4 = sub_1800D6C4C(&ppv);
  if ( v4 >= 0 )
  {
    v11[0] = 0LL;
    v4 = sub_1801D2254(ppv, a1 + 132, v11);
    if ( v4 >= 0 )
    {
      sub_1801CE694(a1);
      v4 = sub_1801D0B08(a1, v11[0]);
    }
    sub_1800E2310(v11);
  }
  if ( !*(_DWORD *)(a1 + 712) )
  {
    PSPropertyBag_WriteDWORD(*(IPropertyBag **)(a1 + 688), L"HR", v4);
    Parent = GetParent(*(HWND *)(a1 + 696));
    PostMessageW(Parent, 0x470u, 0LL, 2LL);
    v6 = GetParent(*(HWND *)(a1 + 696));
    PostMessageW(v6, 0x471u, 1uLL, 0LL);
  }
  sub_1800D6FC0((volatile signed __int32 *)a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v7, &stru_180621A00, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  sub_1800E2310((__int64 *)&ppv);
  return 0LL;
}
