/*
 * XREFs of sub_18008D9A4 @ 0x18008D9A4
 * Callers:
 *     sub_18008D894 @ 0x18008D894 (sub_18008D894.c)
 * Callees:
 *     sub_18008DB20 @ 0x18008DB20 (sub_18008DB20.c)
 *     sub_1800C73D8 @ 0x1800C73D8 (sub_1800C73D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

_QWORD *__fastcall sub_18008D9A4(_DWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  int v4; // edi
  HKEY v5; // rax
  HKEY v6; // rsi
  LSTATUS v7; // eax
  DWORD v8; // ecx
  bool v9; // zf
  unsigned int v10; // eax
  HLOCAL pvData; // rax
  __int64 v12; // rax
  DWORD pcbData; // [rsp+30h] [rbp-28h] BYREF

  v2 = (_QWORD *)sub_1801119B0(16LL, &unk_1806D9678);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( !v3 )
    return 0LL;
  v4 = 0;
  LODWORD(v5) = PathIsRootW_0((LPCWSTR)1);
  v6 = v5;
  if ( v5 )
  {
    v7 = SHQueryValueExW(v5, L"ShellState", 0LL, 0LL, 0LL, &pcbData);
    v8 = pcbData;
    v9 = v7 == 0;
    v10 = 36;
    if ( !v9 )
      v8 = 0;
    pcbData = v8;
    if ( v8 > 0x24 )
      v10 = v8;
    pvData = LocalAlloc(0x40u, v10);
    v3[1] = pvData;
    if ( pvData && !SHQueryValueExW(v6, L"ShellState", 0LL, 0LL, pvData, &pcbData) && *(_DWORD *)v3[1] == pcbData )
      v4 = 1;
    RegCloseKey(v6);
  }
  v12 = v3[1];
  if ( !v12 )
  {
    sub_1800C73D8(v3);
    return 0LL;
  }
  if ( !v4 )
  {
    *(_OWORD *)v12 = 0LL;
    *(_OWORD *)(v12 + 16) = 0LL;
    *(_DWORD *)(v12 + 32) = 0;
  }
  *a1 = sub_18008DB20(v3);
  return v3;
}
