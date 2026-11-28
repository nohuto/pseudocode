/*
 * XREFs of ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_1 @ 0x18041036C
 * Callers:
 *     sub_180410B38 @ 0x180410B38 (sub_180410B38.c)
 * Callees:
 *     sub_18002A0A8 @ 0x18002A0A8 (sub_18002A0A8.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall ungetwc_text_mode_nolock(__int64 a1)
{
  bool v1; // di
  char v2; // r14
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  int v9; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v10[4]; // [rsp+34h] [rbp-Ch] BYREF

  v1 = 1;
  v2 = 1;
  if ( (int)sub_18002A0A8(a1, &v9) < 0
    || v9
    || IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &stru_1805F62C0, &ppvOut) < 0 )
  {
    goto LABEL_18;
  }
  if ( (**(int (__fastcall ***)(void *, const IID *, __int64 *))ppvOut)(ppvOut, &stru_1805F6178, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v10) >= 0
      && (v10[0] & 2) != 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 32LL))(v7, &v9) >= 0 )
    {
      v2 = 0;
      v4 = *(_QWORD *)(a1 + 304);
      if ( !v4 )
        goto LABEL_12;
      if ( *(_DWORD *)(a1 + 296) != v9 )
      {
        sub_1800DE7B0((__int64 *)(a1 + 304));
        v4 = *(_QWORD *)(a1 + 304);
      }
      if ( v4 )
      {
        v5 = *(_QWORD *)(a1 + 312);
        if ( v5 && *(_DWORD *)(a1 + 256) == *(_DWORD *)(v5 + 168) )
          v1 = *(_DWORD *)(v5 + 172) != 0;
      }
      else
      {
LABEL_12:
        *(_DWORD *)(a1 + 296) = v9;
        PSCreateMemoryPropertyStore(&stru_1805F8C98, (void **)(a1 + 304));
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v2 )
LABEL_18:
    sub_1800DE7B0((__int64 *)(a1 + 304));
  return v1;
}
