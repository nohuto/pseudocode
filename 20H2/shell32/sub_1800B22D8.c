/*
 * XREFs of sub_1800B22D8 @ 0x1800B22D8
 * Callers:
 *     sub_1800B2284 @ 0x1800B2284 (sub_1800B2284.c)
 *     sub_1803F25D0 @ 0x1803F25D0 (sub_1803F25D0.c)
 * Callees:
 *     sub_1800157FC @ 0x1800157FC (sub_1800157FC.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180224FC0 @ 0x180224FC0 (sub_180224FC0.c)
 */

__int64 __fastcall sub_1800B22D8(int a1, _WORD *a2, unsigned int a3, LPVOID *a4)
{
  int v7; // edi
  __int64 v9; // rax
  _QWORD *v10; // rbx
  _UNKNOWN **v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  const WCHAR *v15; // r8
  unsigned __int64 v16; // r9
  __int64 v17; // [rsp+20h] [rbp-268h]
  WCHAR v18[264]; // [rsp+40h] [rbp-248h] BYREF

  *a4 = 0LL;
  v7 = -2147024809;
  if ( a1 < 0 )
    return (unsigned int)v7;
  if ( a1 > 1 )
  {
    if ( a1 == 2 )
    {
      v7 = sub_180056860(
             (char *)v18,
             260LL,
             (const char *)L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
             a2);
      if ( v7 >= 0 )
        return (unsigned int)sub_1800AA85C(HKEY_CURRENT_USER, v18, L"Progid", 2u, a4);
    }
    return (unsigned int)v7;
  }
  if ( a1 )
  {
    v12 = sub_1801119B0(32LL, &unk_1806D9678);
    v10 = (_QWORD *)v12;
    if ( v12 )
    {
      *(_OWORD *)v12 = 0LL;
      *(_OWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 8) = 0LL;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
      v11 = &off_180598DA8;
      goto LABEL_13;
    }
  }
  else
  {
    if ( !sub_1800157FC(a2) )
      return (unsigned int)v7;
    v9 = sub_1801119B0(32LL, &unk_1806D9678);
    v10 = (_QWORD *)v9;
    if ( v9 )
    {
      *(_OWORD *)v9 = 0LL;
      *(_OWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 8) = 0LL;
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = 0LL;
      v11 = &off_180598248;
LABEL_13:
      *v10 = v11;
      goto LABEL_15;
    }
  }
  v10 = 0LL;
LABEL_15:
  v7 = -2147024882;
  if ( v10 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD *, _WORD *, _QWORD))*v10)(v10, a2, a3);
    if ( v7 >= 0 )
    {
      v15 = (const WCHAR *)v10[1];
      v16 = -1LL;
      do
        ++v16;
      while ( v15[v16] );
      v7 = sub_180062A10(v14, v13, v15, v16, v17, (char **)a4);
    }
    sub_180224FC0(v10);
    sub_180111ECC(v10);
  }
  return (unsigned int)v7;
}
