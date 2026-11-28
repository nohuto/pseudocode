/*
 * XREFs of sub_1804301A4 @ 0x1804301A4
 * Callers:
 *     sub_1800BBFD0 @ 0x1800BBFD0 (sub_1800BBFD0.c)
 * Callees:
 *     sub_180078580 @ 0x180078580 (sub_180078580.c)
 *     sub_180078D88 @ 0x180078D88 (sub_180078D88.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804301A4(__int64 a1, int **a2)
{
  int v4; // esi
  int v5; // ebx
  int v6; // edi
  int v7; // ebp
  __int64 v8; // r15
  HWND v9; // rcx
  __int64 v11[2]; // [rsp+20h] [rbp-58h] BYREF
  HWND phwnd; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  if ( *a2 )
    v5 = **a2;
  else
    v5 = 0;
  if ( v5 )
  {
    sub_180078580(v11, *(IUnknown **)(a1 + 8));
    phwnd = 0LL;
    ppvOut = 0LL;
    IUnknown_QueryService(*(IUnknown **)(a1 + 8), &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut);
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    v6 = 0;
    v7 = 0;
    do
    {
      if ( v7 >= v5 )
        break;
      v8 = sub_1800A7B40(*a2, v7);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, 0LL, 0LL);
        if ( v4 >= 0 && ++v6 == 200 )
        {
          v6 = 0;
          v9 = phwnd;
          if ( !phwnd )
            v9 = *(HWND *)(a1 + 840);
          UpdateWindow(v9);
        }
      }
      ++v7;
    }
    while ( v4 >= 0 );
    sub_1800E2310((__int64 *)&ppvOut);
    sub_180078D88((__int64)v11);
  }
  return (unsigned int)v4;
}
