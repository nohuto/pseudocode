/*
 * XREFs of sub_1804245F0 @ 0x1804245F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180424008 @ 0x180424008 (sub_180424008.c)
 *     sub_1805588CC @ 0x1805588CC (sub_1805588CC.c)
 *     sub_180558AFC @ 0x180558AFC (sub_180558AFC.c)
 *     sub_180558C20 @ 0x180558C20 (sub_180558C20.c)
 */

__int64 __fastcall sub_1804245F0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // ecx
  int v7; // edi
  __int64 v8; // rax
  _BYTE v10[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v11; // [rsp+58h] [rbp-A8h]
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v13[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v14; // [rsp+88h] [rbp-78h]
  int v15; // [rsp+90h] [rbp-70h]
  _QWORD v16[2]; // [rsp+98h] [rbp-68h] BYREF
  DWORD pcbBuffer; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v18[16]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Buffer[264]; // [rsp+C0h] [rbp-40h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180621C60, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  if ( CoCreateInstance(&stru_180603018, 0LL, 1u, &stru_180643C08, &ppv) >= 0 )
  {
    v6 = *((_DWORD *)a1 + 2);
    v7 = 4;
    v8 = a1[2];
    v15 = 0;
    v16[0] = 0LL;
    v13[0] = v6;
    v14 = v8;
    v16[1] = a1[3];
    v13[1] = 1;
    if ( (v6 & 0x8C10) != 0x8010 )
      goto LABEL_12;
    pcbBuffer = 257;
    if ( GetUserNameW(Buffer, &pcbBuffer) )
    {
      if ( (int)sub_180558C20(Buffer, v10) >= 0 && (v10[4] & 0xF) == 0 && !v11 )
        v7 = 12;
      sub_1805588CC(v10);
    }
    if ( (int)sub_180558AFC(v16) >= 0 )
    {
LABEL_12:
      (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, void *, _DWORD, int, _QWORD, _DWORD *, _DWORD))(*(_QWORD *)ppv + 176LL))(
        ppv,
        *a1,
        0LL,
        &unk_180602120,
        0,
        v7,
        0LL,
        v13,
        0);
      if ( v16[0] )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16[0] + 16LL))(v16[0]);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( a1 )
    sub_180424008(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180621DB0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  return 0LL;
}
