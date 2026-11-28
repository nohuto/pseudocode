/*
 * XREFs of sub_180393FBC @ 0x180393FBC
 * Callers:
 *     sub_180394600 @ 0x180394600 (sub_180394600.c)
 *     sub_1803986D0 @ 0x1803986D0 (sub_1803986D0.c)
 *     sub_180399320 @ 0x180399320 (sub_180399320.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180391860 @ 0x180391860 (sub_180391860.c)
 *     sub_18039256C @ 0x18039256C (sub_18039256C.c)
 */

__int64 __fastcall sub_180393FBC(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  HLOCAL v10; // r15
  int v11; // eax
  HLOCAL v12; // rbp
  int v13; // eax
  _QWORD *v14; // rcx
  unsigned __int16 v15; // dx
  HLOCAL hMem[2]; // [rsp+40h] [rbp-268h] BYREF
  char v18[528]; // [rsp+50h] [rbp-258h] BYREF

  v7 = sub_18039256C(a2, a4, v18);
  v8 = v7;
  if ( v7 < 0 )
  {
    v14 = off_1806D3008;
    if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
      return v8;
    v15 = 112;
    goto LABEL_29;
  }
  v9 = sub_180391860(a2, a3, 1, hMem);
  v8 = v9;
  if ( v9 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x6Du, (__int64)&unk_180638AE0, v9);
  }
  else
  {
    v10 = hMem[0];
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *, const wchar_t *, HLOCAL, const WCHAR *))(*(_QWORD *)a1 + 24LL))(
            a1,
            a2,
            1LL,
            v18,
            L"ShellPublishing",
            hMem[0],
            L"Explorer");
    v8 = v11;
    if ( v11 == -2147483638 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
        sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0x6Bu, (__int64)&unk_180638AE0);
      v8 = 0;
    }
    else if ( v11 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
    {
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x6Cu, (__int64)&unk_180638AE0, v11);
    }
    LocalFree(v10);
  }
  if ( (v8 & 0x80000000) == 0 )
  {
    v7 = sub_180391860(a2, a3, 0, hMem);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v12 = hMem[0];
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *, const wchar_t *, HLOCAL, const WCHAR *))(*(_QWORD *)a1 + 24LL))(
              a1,
              a2,
              0LL,
              v18,
              L"ShellPublishing",
              hMem[0],
              L"Explorer");
      v8 = v13;
      if ( v13 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x6Eu, (__int64)&unk_180638AE0, v13);
      LocalFree(v12);
      return v8;
    }
    v14 = off_1806D3008;
    if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
      return v8;
    v15 = 111;
LABEL_29:
    sub_1801D9B68(v14[12], v15, (__int64)&unk_180638AE0, v7);
  }
  return v8;
}
