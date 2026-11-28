/*
 * XREFs of sub_1804F7CA0 @ 0x1804F7CA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F9000 @ 0x1804F9000 (sub_1804F9000.c)
 *     sub_1804F98C4 @ 0x1804F98C4 (sub_1804F98C4.c)
 *     sub_1804FE2DC @ 0x1804FE2DC (sub_1804FE2DC.c)
 */

__int64 __fastcall sub_1804F7CA0(_DWORD *a1, __int64 a2, int a3)
{
  int v4; // esi
  void (__fastcall *v5)(_DWORD *, __int64); // rax
  unsigned int v6; // edi
  void (__fastcall *v7)(_DWORD *, _BOOL8); // rbp
  _BOOL8 v8; // rdx
  void (__fastcall *v9)(_DWORD *, _QWORD); // rbp
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 != 2 || a1[11] )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    v4 = sub_1804F9000(a1, 0LL, &v11);
    v5 = *(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 64LL);
    if ( v4 < 0 )
    {
      v5(a1, 0LL);
      (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, 0LL);
      (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, 0LL);
    }
    else
    {
      v6 = 1;
      v5(a1, 1LL);
      v7 = *(void (__fastcall **)(_DWORD *, _BOOL8))(*(_QWORD *)a1 + 72LL);
      v8 = (unsigned int)sub_1804FE2DC(v11) && !(unsigned int)sub_1804F98C4(a1, v11, 0LL);
      v7(a1, v8);
      v9 = *(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 80LL);
      if ( !(unsigned int)sub_1804FE2DC(v11) || (unsigned int)sub_1804F98C4(a1, v11, 1LL) )
        v6 = 0;
      v9(a1, v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v4;
}
