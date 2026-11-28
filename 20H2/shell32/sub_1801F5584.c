/*
 * XREFs of sub_1801F5584 @ 0x1801F5584
 * Callers:
 *     sub_1801F58CC @ 0x1801F58CC (sub_1801F58CC.c)
 *     sub_1801FB33C @ 0x1801FB33C (sub_1801FB33C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_912 @ 0x18024ECC0 (SHELL32_912.c)
 */

__int64 __fastcall sub_1801F5584(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  unsigned int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edi
  __int64 v12; // rdx
  void *v13; // rdi
  __int64 v15; // [rsp+20h] [rbp-58h]
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  ppvOut = 0LL;
  v7 = SHCORE_190(&unk_1806019E0);
  if ( !v7 && IUnknown_QueryService(*(IUnknown **)(a1 + 144), &SID_SCommDlgBrowser, &stru_1805F7790, &ppvOut) < 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(a3 + 2 * v10) );
    v11 = v10 + 5;
    v4 = sub_180062A10(v9, v8, 0LL, (unsigned int)(v10 + 5), v15, (char **)&pv);
    if ( v4 >= 0 )
    {
      v12 = v11;
      v13 = pv;
      v4 = sub_180056860((char *)pv, v12, (const char *)L"\"? %s\"", a3);
      if ( v4 >= 0 )
      {
        v4 = SHELL32_912(6, (_DWORD)v13, 0, (unsigned int)&unk_1806279D0, (__int64)&pv);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)a2 + 40LL))(a2, pv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      CoTaskMemFree(v13);
    }
  }
  sub_1800444F8((__int64 *)&ppvOut);
  WinSqmSetDWORD(0LL, 3456LL, v7);
  return (unsigned int)v4;
}
