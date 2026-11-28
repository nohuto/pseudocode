/*
 * XREFs of sub_1805416C0 @ 0x1805416C0
 * Callers:
 *     sub_18054F260 @ 0x18054F260 (sub_18054F260.c)
 * Callees:
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805403BC @ 0x1805403BC (sub_1805403BC.c)
 *     sub_18054213C @ 0x18054213C (sub_18054213C.c)
 */

void __fastcall sub_1805416C0(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  LPITEMIDLIST v5; // rax
  void *v6; // rsi
  void **v7; // rdi
  HWND v8; // rcx
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  LPARAM lParam[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h]
  _WORD *v13; // [rsp+60h] [rbp-A0h]
  _WORD v14[264]; // [rsp+70h] [rbp-90h] BYREF

  HIDWORD(lParam[0]) = 48;
  if ( (int)sub_1805403BC(a1, a2, lParam, &v9, &v10) >= 0 )
  {
    v5 = ILCloneFirst(a3);
    if ( v5 )
    {
      v6 = v5;
      v7 = *(void ***)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 8LL) + 8LL * v9);
      if ( v7 )
      {
        v6 = *v7;
        *v7 = v5;
        if ( (int)SHELL32_757(*(_QWORD *)(a1 + 216), (__int64)v5, 0LL, v14, 0x104u) >= 0 )
        {
          if ( v12 )
            *(_QWORD *)(v12 + 24) = v7;
          v8 = *(HWND *)(a1 + 240);
          v13 = v14;
          HIDWORD(lParam[0]) = 2;
          SendMessageW(v8, 0x440u, SLODWORD(lParam[1]), (LPARAM)lParam);
          *(_DWORD *)(a1 + 368) |= 0x100000u;
          sub_18054213C(a1);
        }
      }
      CoTaskMemFree(v6);
    }
  }
}
