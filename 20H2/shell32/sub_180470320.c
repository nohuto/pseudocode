/*
 * XREFs of sub_180470320 @ 0x180470320
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_180466EE0 @ 0x180466EE0 (sub_180466EE0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180470320(__int64 *a1)
{
  LPVOID v2; // rax
  _QWORD *v3; // rdi
  int v4; // ebx
  HANDLE EventW; // rax
  __int64 *v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x50u, (__int64)&unk_180645C90);
  v2 = sub_1801119B0(0x80uLL);
  v8 = (__int64)v2;
  if ( v2 )
    v3 = (_QWORD *)sub_180466EE0((__int64)v2);
  else
    v3 = 0LL;
  if ( v3 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v3[15] = EventW;
    if ( !EventW )
    {
      v4 = sub_180036360();
      if ( v4 < 0 )
        goto LABEL_15;
    }
    v10 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, IID *, __int64 *))*v3)(v3, &stru_1806070C0, &v10);
    if ( v4 >= 0 )
    {
      v6 = (__int64 *)*a1;
      v9 = 1;
      v8 = v10;
      sub_18001DEC0(v6);
      v4 = sub_180028A98(v6, (__int64)&stru_1806070C0, &v8, &v9);
    }
    sub_1800E2310(&v10);
    if ( v4 >= 0 )
      sub_1801E4ED4(a1 + 2, (__int64)v3);
    else
LABEL_15:
      (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  }
  else
  {
    v4 = -2147024882;
  }
  *(_DWORD *)a1[1] = v4;
  a1[1] = 0LL;
  *a1 = 0LL;
  if ( v4 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x51u, (__int64)&unk_180645C90, v4);
  return 0LL;
}
