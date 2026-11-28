/*
 * XREFs of sub_18025BFF4 @ 0x18025BFF4
 * Callers:
 *     sub_18025C0B4 @ 0x18025C0B4 (sub_18025C0B4.c)
 *     sub_18025C158 @ 0x18025C158 (sub_18025C158.c)
 *     sub_180390338 @ 0x180390338 (sub_180390338.c)
 * Callees:
 *     sub_1800C9824 @ 0x1800C9824 (sub_1800C9824.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18025BFF4(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rax
  __int64 v6; // r8
  unsigned int v7; // ebx
  char *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( a3 )
    goto LABEL_7;
  v5 = (char *)sub_1801119B0(0x40uLL);
  v9 = v5;
  v6 = (__int64)v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = off_18058C830;
    *((_QWORD *)v5 + 1) = off_18058C810;
    *((_QWORD *)v5 + 2) = off_18058C7E8;
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 14) = 0;
    *(IID *)(v5 + 40) = stru_180602260;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = (char *)v6;
  if ( v6 )
  {
LABEL_7:
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
    sub_1800C9824((__int64 *)&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
