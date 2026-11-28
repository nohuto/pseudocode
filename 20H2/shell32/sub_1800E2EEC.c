/*
 * XREFs of sub_1800E2EEC @ 0x1800E2EEC
 * Callers:
 *     sub_1800E14FC @ 0x1800E14FC (sub_1800E14FC.c)
 *     sub_1800E16B8 @ 0x1800E16B8 (sub_1800E16B8.c)
 *     sub_1800E2548 @ 0x1800E2548 (sub_1800E2548.c)
 *     sub_1800E2B38 @ 0x1800E2B38 (sub_1800E2B38.c)
 *     sub_1801CA520 @ 0x1801CA520 (sub_1801CA520.c)
 *     sub_180283430 @ 0x180283430 (sub_180283430.c)
 *     sub_1802CE2F8 @ 0x1802CE2F8 (sub_1802CE2F8.c)
 *     sub_1802CE490 @ 0x1802CE490 (sub_1802CE490.c)
 *     sub_180320910 @ 0x180320910 (sub_180320910.c)
 *     sub_1803225A0 @ 0x1803225A0 (sub_1803225A0.c)
 *     sub_18032A9E8 @ 0x18032A9E8 (sub_18032A9E8.c)
 *     sub_18033EDA4 @ 0x18033EDA4 (sub_18033EDA4.c)
 *     sub_1803500F0 @ 0x1803500F0 (sub_1803500F0.c)
 *     sub_1803B6540 @ 0x1803B6540 (sub_1803B6540.c)
 *     sub_1803B6640 @ 0x1803B6640 (sub_1803B6640.c)
 *     sub_180486280 @ 0x180486280 (sub_180486280.c)
 *     sub_180538B20 @ 0x180538B20 (sub_180538B20.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800E3A00 @ 0x1800E3A00 (sub_1800E3A00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E2EEC(IShellFolder *psf, _WORD *a2, unsigned int a3, _QWORD *a4)
{
  void *v5; // rcx
  _WORD *v8; // rbx
  _WORD *v9; // rsi
  HRESULT v10; // edi
  _WORD *v11; // rax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-168h] BYREF
  void *ppv; // [rsp+38h] [rbp-160h] BYREF
  _BYTE v15[272]; // [rsp+40h] [rbp-158h] BYREF

  *a4 = 0LL;
  v5 = 0LL;
  ppv = 0LL;
  v8 = a2;
  v9 = 0LL;
  v10 = -2147024809;
  if ( a2 )
  {
    if ( !psf || *a2 && (v11 = (_WORD *)((char *)a2 + (unsigned __int16)*a2)) != 0LL && *v11 )
    {
      v10 = sub_1800E3A00(a2, &pidl);
      if ( v10 < 0 )
      {
LABEL_11:
        v5 = ppv;
        goto LABEL_12;
      }
      v10 = SHBindToObject(psf, pidl, 0LL, &stru_1805F47A8, &ppv);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(IShellFolder *, const IID *, void **))psf->lpVtbl->QueryInterface)(
              psf,
              &stru_1805F47A8,
              &ppv);
    }
    if ( v10 >= 0 )
    {
      v9 = v8;
      while ( *v8 )
      {
        v9 = v8;
        v8 = (_WORD *)((char *)v8 + (unsigned __int16)*v8);
      }
    }
    goto LABEL_11;
  }
LABEL_12:
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(void *, _WORD *, _QWORD, _BYTE *))(*(_QWORD *)v5 + 88LL))(v5, v9, a3, v15);
    if ( v10 >= 0 )
      v10 = SHCORE_143(v15, v9, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v10;
}
