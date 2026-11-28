/*
 * XREFs of sub_18053E310 @ 0x18053E310
 * Callers:
 *     sub_180540380 @ 0x180540380 (sub_180540380.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C72D0 (SHMapPIDLToSystemImageListIndex.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053E520 @ 0x18053E520 (sub_18053E520.c)
 */

int __fastcall sub_18053E310(__int64 a1, IShellFolder *a2, int a3)
{
  _QWORD *v6; // rsi
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // r9
  int v10; // r14d
  __int64 v11; // rdx
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszSrc[272]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszDst[264]; // [rsp+170h] [rbp+70h] BYREF

  if ( !a3 )
  {
    v6 = (_QWORD *)(a1 + 40);
    CoTaskMemFree(*(LPVOID *)(a1 + 40));
    *v6 = 0LL;
    sub_1800A6FD0((volatile __int64 *)(a1 + 24), 0LL);
    if ( (sub_1800A9940(a2, *(unsigned __int16 **)a1, v7, 0x10000) & 0x10000) == 0
      || ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64, const IID *, _QWORD, __int64 *))a2->lpVtbl->GetUIObjectOf)(
           a2,
           0LL,
           1LL,
           a1,
           &stru_18063A298,
           0LL,
           &v13) < 0 )
    {
      return SHMapPIDLToSystemImageListIndex(a2, *(LPCITEMIDLIST *)a1, 0LL);
    }
    v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v13)(v13, &stru_1805F6628, &v14);
    v9 = a1 + 32;
    if ( v8 < 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, CHAR *, __int64, __int64))(*(_QWORD *)v13 + 128LL))(
              v13,
              pszSrc,
              260LL,
              v9);
      if ( v10 < 0 )
        goto LABEL_13;
      SHAnsiToUnicode(pszSrc, pwszDst, 260);
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, __int64))(*(_QWORD *)v14 + 128LL))(
              v14,
              pwszDst,
              260LL,
              v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    if ( v10 >= 0 && pwszDst[0] )
    {
      sub_1800A6FD0((volatile __int64 *)(a1 + 24), pwszDst);
      goto LABEL_14;
    }
LABEL_13:
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 32LL))(v13, v6);
LABEL_14:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( (unsigned int)sub_18053E520(a1, v11, &v12) )
      return SHMapPIDLToSystemImageListIndex(a2, *(LPCITEMIDLIST *)a1, 0LL);
    return v12;
  }
  if ( (int)sub_18053E520(a1, a2, &v12) < 0 )
    return SHMapPIDLToSystemImageListIndex(a2, *(LPCITEMIDLIST *)a1, 0LL);
  return v12;
}
