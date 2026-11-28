/*
 * XREFs of sub_180432A30 @ 0x180432A30
 * Callers:
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x18006572C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_18043289C @ 0x18043289C (sub_18043289C.c)
 * Callees:
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006568C @ 0x18006568C (sub_18006568C.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180432A30(__int64 a1, unsigned int a2, int a3)
{
  _QWORD **v6; // r15
  int v7; // r14d
  HRESULT result; // eax
  PCWSTR v9; // r14
  char v10; // bl
  __int64 v11; // rax
  void *v12; // rbx
  __int64 v13; // rax
  void *v14; // rbx
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh]
  _QWORD v17[18]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v18[8]; // [rsp+D0h] [rbp-30h] BYREF
  PROPVARIANT propvarIn; // [rsp+D8h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR v21[20]; // [rsp+108h] [rbp+8h] BYREF
  _WORD v22[264]; // [rsp+130h] [rbp+30h] BYREF
  _WORD v23[264]; // [rsp+340h] [rbp+240h] BYREF

  v6 = (_QWORD **)sub_1800A0920(*(_QWORD *)(a1 + 176), a2);
  v7 = sub_18006568C((*v6)[5]);
  memset(v17, 0, sizeof(v17));
  v15 = 152;
  v16 = 0x4000;
  if ( a3
    || (result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, int *))(**(_QWORD **)(a1 + 880) + 792LL))(
                   *(_QWORD *)(a1 + 880),
                   1LL,
                   a2,
                   &v15),
        result >= 0)
    && v7 != LODWORD(v17[15]) )
  {
    LODWORD(v17[15]) = v7;
    (*(void (__fastcall **)(_QWORD *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*v6[1] + 24LL))(
      v6[1],
      0LL,
      &rpkey,
      &propvarIn,
      v18);
    v9 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
    (*(void (__fastcall **)(_QWORD *, _QWORD, void *, PROPVARIANT *, _BYTE *))(*v6[1] + 24LL))(
      v6[1],
      0LL,
      &unk_180600DF0,
      &pvar,
      v18);
    v10 = PropVariantToUInt32WithDefault(&pvar, 0);
    sub_180055790(v22, 260LL, (__int64)v9);
    v16 |= 1u;
    v23[0] = 0;
    v17[0] = v22;
    LODWORD(v17[1]) = 260;
    if ( LODWORD(v17[15]) && ((*(_DWORD *)(a1 + 1000) & 0x20000000) != 0 || (v10 & 0x20) == 0) )
    {
      sub_180021464(LODWORD(v17[15]), v21, 0x14u);
      if ( (v10 & 0x20) == 0 )
      {
        v11 = sub_18002B5B4((__int64)hInstance, 6481LL, v9, v21);
        v12 = (void *)v11;
        if ( v11 )
        {
          sub_180055790(v22, 260LL, v11);
          LocalFree(v12);
        }
      }
      if ( (*(_DWORD *)(a1 + 1000) & 0x20000000) != 0 )
      {
        v16 |= 4u;
        v17[4] = 0x4000000040LL;
        v13 = sub_18002B5B4((__int64)hInstance, 6485LL, v21);
        v14 = (void *)v13;
        if ( v13 )
        {
          v16 |= 0x8000u;
          sub_180055790(v23, 260LL, v13);
          v17[16] = v23;
          LocalFree(v14);
        }
      }
    }
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, int *))(**(_QWORD **)(a1 + 880) + 800LL))(
      *(_QWORD *)(a1 + 880),
      1LL,
      a2,
      &v15);
    PropVariantClear(&propvarIn);
    return PropVariantClear(&pvar);
  }
  return result;
}
