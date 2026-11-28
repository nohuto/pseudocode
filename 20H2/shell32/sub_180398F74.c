/*
 * XREFs of sub_180398F74 @ 0x180398F74
 * Callers:
 *     sub_18039539C @ 0x18039539C (sub_18039539C.c)
 *     sub_180398840 @ 0x180398840 (sub_180398840.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18039256C @ 0x18039256C (sub_18039256C.c)
 *     sub_180399F24 @ 0x180399F24 (sub_180399F24.c)
 *     sub_180399FB4 @ 0x180399FB4 (sub_180399FB4.c)
 */

__int64 __fastcall sub_180398F74(__int64 a1, __int64 a2, _WORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  int v10; // r8d
  char v12[528]; // [rsp+30h] [rbp-248h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
    sub_180399F24(*((_QWORD *)off_1806D3008 + 12), a2, (_DWORD)a3, (_DWORD)a3, a2);
  v6 = sub_18039256C(a2, a3, v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x49u, (__int64)&unk_180638AE0, v6);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, char *, const WCHAR *))(*(_QWORD *)a1 + 32LL))(
           a1,
           a2,
           v12,
           L"Explorer");
    v7 = v8;
    if ( v8 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_180399FB4(*((_QWORD *)off_1806D3008 + 12), v9, v10, (_DWORD)a3, a2, v8);
  }
  return v7;
}
