/*
 * XREFs of sub_1804FB114 @ 0x1804FB114
 * Callers:
 *     sub_1804F871C @ 0x1804F871C (sub_1804F871C.c)
 * Callees:
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F70D4 @ 0x1804F70D4 (sub_1804F70D4.c)
 */

__int64 __fastcall sub_1804FB114(_QWORD *a1, __int64 a2, int a3, int a4)
{
  int v7; // ebx
  int v8; // edi
  unsigned int v9; // ebx
  __int64 v10; // rax
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-18h] BYREF

  v7 = 0;
  v8 = sub_1804F70D4(a1[43], a1[44], ((_DWORD)a1 + 24) & (unsigned int)-(a1 != 0LL), a2, &v13, 0LL, &v15);
  if ( !v8 )
  {
    v8 = sub_1800626CC(v13, (__int64)&stru_1805F47A8, &v14, &pv);
    if ( v8 >= 0 )
    {
      if ( a4 )
      {
        LOBYTE(v7) = a3 == 1;
        v9 = v15 | (v7 + 1);
      }
      else
      {
        LOBYTE(v7) = a3 == 0;
        v9 = v15 & (v7 + 1);
      }
      v10 = a1[3];
      v15 = v9;
      v8 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, _QWORD))(v10 + 8))(a1 + 3, pv, v9);
      CoTaskMemFree(pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v13)[2])(v13);
  }
  return (unsigned int)v8;
}
