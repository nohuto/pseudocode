/*
 * XREFs of sub_1802192F8 @ 0x1802192F8
 * Callers:
 *     sub_180219558 @ 0x180219558 (sub_180219558.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180211DEC @ 0x180211DEC (sub_180211DEC.c)
 *     sub_180213B60 @ 0x180213B60 (sub_180213B60.c)
 */

__int64 __fastcall sub_1802192F8(__int64 *a1, void **a2)
{
  __int64 v3; // rax
  int v4; // edi
  _QWORD *v5; // rax
  void *v6; // rbx
  STGMEDIUM v8; // [rsp+20h] [rbp-48h] BYREF
  __int16 v9; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+4Ch] [rbp-1Ch]
  int v13; // [rsp+50h] [rbp-18h]

  *a2 = 0LL;
  memset(&v8, 0, sizeof(v8));
  v9 = 15;
  v10 = 0LL;
  v3 = *a1;
  v12 = -1;
  v11 = 1;
  v13 = 1;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v3 + 24))(a1, &v9, &v8);
  if ( v4 >= 0 )
  {
    v4 = -2147024882;
    v5 = sub_1801119B0(0x20uLL);
    v6 = v5;
    if ( v5 )
    {
      v5[2] = 0LL;
      v5[3] = 0LL;
      *v5 = &off_1805A6C38;
      *((_DWORD *)v5 + 2) = 1;
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      v4 = sub_180211DEC((__int64)v6, v8.hBitmap);
      if ( v4 >= 0 )
        v4 = QISearch(v6, &stru_1805AC5D0, &stru_18060E398, a2);
      sub_180213B60(v6);
    }
    ReleaseStgMedium(&v8);
  }
  return (unsigned int)v4;
}
