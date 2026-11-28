/*
 * XREFs of sub_1802097D4 @ 0x1802097D4
 * Callers:
 *     sub_180205020 @ 0x180205020 (sub_180205020.c)
 *     sub_180208C60 @ 0x180208C60 (sub_180208C60.c)
 *     sub_1802090DC @ 0x1802090DC (sub_1802090DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802066A0 @ 0x1802066A0 (sub_1802066A0.c)
 *     sub_18020948C @ 0x18020948C (sub_18020948C.c)
 */

__int64 __fastcall sub_1802097D4(__int64 a1, int a2)
{
  int v4; // esi
  int *v5; // rax
  int v6; // ecx
  bool v7; // zf
  BOOL v8; // ebx
  HWND DlgItem; // rax
  BOOL v10; // ebx
  HWND v11; // rax
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+38h] [rbp-20h] BYREF

  *(_DWORD *)(a1 + 112) = 1;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, IUnknown **))(**(_QWORD **)(a1 + 152) + 64LL))(
         *(_QWORD *)(a1 + 152),
         0LL,
         &stru_1805F5510,
         &punk);
  if ( v4 >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 144), punk);
    if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 144) + 24LL))(*(_QWORD *)(a1 + 144), &v14) >= 0 )
    {
      v5 = *(int **)(a1 + 160);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
      v7 = v6 + v14 == 0;
      v14 += v6;
      v8 = !v7;
      DlgItem = GetDlgItem(*(HWND *)(a1 + 48), 1);
      EnableWindow(DlgItem, v8);
      v10 = v14 != 0;
      v11 = GetDlgItem(*(HWND *)(a1 + 48), 265);
      EnableWindow(v11, v10);
    }
    if ( a2 )
    {
      v4 = sub_1802066A0(a1);
      if ( v4 >= 0 )
        v4 = sub_18020948C(a1);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v4;
}
