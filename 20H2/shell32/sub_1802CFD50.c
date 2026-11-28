/*
 * XREFs of sub_1802CFD50 @ 0x1802CFD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000C410 @ 0x18000C410 (sub_18000C410.c)
 *     sub_18000CE30 @ 0x18000CE30 (sub_18000CE30.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802CF170 @ 0x1802CF170 (sub_1802CF170.c)
 *     sub_1802D0540 @ 0x1802D0540 (sub_1802D0540.c)
 *     sub_1802D072C @ 0x1802D072C (sub_1802D072C.c)
 *     sub_1802D0A00 @ 0x1802D0A00 (sub_1802D0A00.c)
 *     sub_1802D0BC4 @ 0x1802D0BC4 (sub_1802D0BC4.c)
 *     sub_18045AD50 @ 0x18045AD50 (sub_18045AD50.c)
 */

__int64 __fastcall sub_1802CFD50(__int64 a1, WCHAR *a2)
{
  __int64 v2; // rbp
  __int64 v5; // rdx
  int v6; // edi
  _WORD *v7; // rdx
  int v8; // r14d
  int v9; // eax
  void (__fastcall ***v10)(_QWORD, __int64); // rcx
  __int64 v11; // rdi
  unsigned int v12; // esi
  __int128 v14; // [rsp+30h] [rbp-268h] BYREF
  IStream *ppstm; // [rsp+40h] [rbp-258h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-248h] BYREF

  v2 = a1 - 8;
  v6 = sub_18000CE30(a1 - 8);
  if ( v6 < 0 )
    return (unsigned int)v6;
  if ( !v5 && !*(_WORD *)(*(_QWORD *)(a1 + 64) + 40LL) )
    return (unsigned int)-2147024773;
  v7 = (_WORD *)(*(_QWORD *)(a1 + 64) + 40LL);
  v14 = *(_OWORD *)(a1 + 136);
  if ( !*v7 || a2 && (unsigned int)sub_18045AD50(a2) )
  {
    v8 = 0;
    if ( *(_QWORD *)(a1 + 168) )
      goto LABEL_12;
    v9 = sub_1802D0540(a1 + 24);
  }
  else
  {
    v8 = 1;
    v9 = sub_1802D072C(v2, FileName);
    a2 = FileName;
  }
  v6 = v9;
LABEL_12:
  if ( v6 < 0 )
    return (unsigned int)v6;
  v6 = SHCreateStreamOnFileEx(a2, 0x1001u, v8 != 0 ? 0x106 : 0, 1, 0LL, &ppstm);
  if ( v6 < 0 )
    goto LABEL_25;
  v6 = sub_1802D0BC4(v2, ppstm, &v14);
  ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  if ( v6 < 0 )
    goto LABEL_25;
  if ( !v8 )
    goto LABEL_24;
  v6 = sub_1802D0A00(v2, FileName);
  if ( v6 >= 0 )
  {
    sub_1802CF170(v2);
    v10 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 96);
    if ( v10 )
      (**v10)(v10, 1LL);
    v11 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_DWORD *)(a1 + 76) = 0;
    if ( *(_WORD *)(v11 + 40) )
    {
      sub_1800444F8((__int64 *)(v11 + 8));
      if ( *(_DWORD *)(v11 + 560) )
        *(_QWORD *)(v11 + 32) = 0LL;
    }
    v12 = *(_DWORD *)(a1 + 156);
    v6 = sub_18000C410(v2, *(_DWORD *)(a1 + 80), *(_DWORD *)(a1 + 84), *(_DWORD *)(a1 + 88));
    if ( v12 < *(_DWORD *)(a1 + 152) )
      *(_DWORD *)(a1 + 156) = v12;
LABEL_24:
    if ( v6 >= 0 )
      return (unsigned int)v6;
  }
LABEL_25:
  if ( v8 )
    DeleteFileW(FileName);
  return (unsigned int)v6;
}
