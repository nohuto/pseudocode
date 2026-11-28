/*
 * XREFs of sub_1803FE3BC @ 0x1803FE3BC
 * Callers:
 *     sub_1803FF904 @ 0x1803FF904 (sub_1803FF904.c)
 *     sub_180448078 @ 0x180448078 (sub_180448078.c)
 * Callees:
 *     sub_1800C9824 @ 0x1800C9824 (sub_1800C9824.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803FE3BC(__int64 a1, __int64 a2, __int64 a3)
{
  char *v4; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  char *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( a3 )
    goto LABEL_7;
  v4 = (char *)sub_1801119B0(0x40uLL);
  v8 = v4;
  v5 = (__int64)v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 4) = 0LL;
    *(_QWORD *)v4 = off_18058C830;
    *((_QWORD *)v4 + 1) = off_18058C810;
    *((_QWORD *)v4 + 2) = off_18058C7E8;
    *((_DWORD *)v4 + 6) = 1;
    *((_DWORD *)v4 + 14) = 0;
    *(IID *)(v4 + 40) = stru_180602260;
  }
  else
  {
    v5 = 0LL;
  }
  v8 = (char *)v5;
  if ( v5 )
  {
LABEL_7:
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a1 + 72LL))(a1, L"Root For Relative Parse");
    sub_1800C9824((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
