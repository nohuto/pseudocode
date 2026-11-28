/*
 * XREFs of SHELL32_SHCreateByValueOperationInterrupt_0 @ 0x1803F00E4
 * Callers:
 *     SHELL32_SHCreateByValueOperationInterrupt @ 0x1802AA060 (SHELL32_SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803E86DC @ 0x1803E86DC (sub_1803E86DC.c)
 *     sub_1803E883C @ 0x1803E883C (sub_1803E883C.c)
 */

__int64 __fastcall SHELL32_SHCreateByValueOperationInterrupt_0(
        int (__fastcall ***a1)(_QWORD, _DWORD *, __int64 *),
        __int64 a2,
        _QWORD *a3)
{
  int (__fastcall **v4)(_QWORD, _DWORD *, __int64 *); // rax
  int v7; // edi
  int (__fastcall *v8)(_QWORD, _DWORD *, __int64 *); // rbx
  int (__fastcall *v9)(_QWORD, _DWORD *, __int64 *); // rbx
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  v14 = 0LL;
  v13 = 0LL;
  v7 = -2147467259;
  v8 = *v4;
  sub_18001D3AC(&v14);
  if ( v8(a1, dword_180605E30, &v14) >= 0 )
  {
    v12 = 0LL;
    v11 = v14;
    sub_18001D3AC((__int64 *)&v12);
    v7 = sub_1803E86DC(&v12, &v11);
    if ( v7 >= 0 )
      v7 = (**v12)(v12, a2, a3);
LABEL_8:
    sub_18001D3AC((__int64 *)&v12);
    goto LABEL_9;
  }
  v9 = **a1;
  sub_18001D3AC(&v13);
  if ( v9(a1, dword_180605E40, &v13) >= 0 )
  {
    v12 = 0LL;
    v11 = v13;
    sub_18001D3AC((__int64 *)&v12);
    v7 = sub_1803E883C(&v12, &v11);
    if ( v7 >= 0 )
      v7 = (**v12)(v12, a2, a3);
    goto LABEL_8;
  }
LABEL_9:
  sub_18001D3AC(&v13);
  sub_18001D3AC(&v14);
  return (unsigned int)v7;
}
