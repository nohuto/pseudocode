/*
 * XREFs of sub_18054710C @ 0x18054710C
 * Callers:
 *     sub_1805476BC @ 0x1805476BC (sub_1805476BC.c)
 * Callees:
 *     sub_1800AD43C @ 0x1800AD43C (sub_1800AD43C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053B6A8 @ 0x18053B6A8 (sub_18053B6A8.c)
 *     sub_18054A16C @ 0x18054A16C (sub_18054A16C.c)
 */

__int64 __fastcall sub_18054710C(
        __int64 *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 (__fastcall ****a5)(_QWORD, const IID *, __int64))
{
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rcx
  HWND phwnd; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF

  *a5 = 0LL;
  if ( ((*(__int64 (__fastcall **)(__int64 *))(*a1 + 120))(a1) & 0x200) != 0 || (*(_BYTE *)(a1[5] + 304) & 8) != 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64)))(*a1 + 288))(
           a1,
           a2,
           &stru_18060C210,
           a5);
    if ( v7 >= 0 )
      sub_18053B6A8(a1[5], *a5);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, const IID *, __int64 *))(*a1 + 88))(
           a1,
           a2,
           0LL,
           &stru_18060C1F0,
           &v12);
    if ( v7 >= 0 )
    {
      if ( a1[3] && (**(int (__fastcall ***)(__int64, void *, HWND *))v12)(v12, &unk_18060C1E0, &phwnd) >= 0 )
      {
        if ( *((_DWORD *)a1 + 8) )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 120LL))(phwnd);
        (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)phwnd + 128LL))(phwnd, a1[3]);
        (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
      }
      sub_1800AD43C(a1[5], (__int64)a1);
      v7 = sub_18054A16C(a1, v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      if ( v7 >= 0 )
      {
        (***(void (__fastcall ****)(_QWORD, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64)))(a1[5] + 312))(
          *(_QWORD *)(a1[5] + 312),
          &stru_18060C210,
          a5);
        v8 = a1[5];
        phwnd = 0LL;
        IUnknown_GetWindow(*(IUnknown **)(v8 + 312), &phwnd);
        v9 = *(_QWORD *)(a1[5] + 272);
        if ( v9 )
          PostMessageW(*(HWND *)(v9 + 32), dword_1806D7524, (WPARAM)phwnd, -1LL);
      }
    }
  }
  return (unsigned int)v7;
}
