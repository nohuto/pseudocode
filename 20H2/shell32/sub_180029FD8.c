/*
 * XREFs of sub_180029FD8 @ 0x180029FD8
 * Callers:
 *     sub_180028320 @ 0x180028320 (sub_180028320.c)
 *     sub_18002A060 @ 0x18002A060 (sub_18002A060.c)
 *     sub_18040F7B0 @ 0x18040F7B0 (sub_18040F7B0.c)
 *     sub_18040F7F0 @ 0x18040F7F0 (sub_18040F7F0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180028280 @ 0x180028280 (sub_180028280.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040B89C @ 0x18040B89C (sub_18040B89C.c)
 *     sub_1804109EC @ 0x1804109EC (sub_1804109EC.c)
 *     sub_180410B38 @ 0x180410B38 (sub_180410B38.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180029FD8(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT Service; // esi
  _QWORD *v6; // r14
  __int64 v7; // rcx
  unsigned int v8; // r12d
  unsigned int v9; // r15d
  char v10; // al
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-2Ch] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &unk_180622EA0, a3, 1LL, ppvOut);
  Service = 0;
  if ( sub_180028280(*(IUnknown **)(a1 + 216)) )
  {
    v6 = (_QWORD *)(a1 + 240);
    v7 = *(_QWORD *)(a1 + 240);
    if ( v7
      || (IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_1805F51F0, &stru_1805F54F0, (void **)(a1 + 240)),
          (v7 = *(_QWORD *)(a1 + 240)) != 0) )
    {
      if ( !*(_BYTE *)(a1 + 249) )
      {
        *(_BYTE *)(a1 + 249) = 1;
        (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
          v7,
          L"PreviewTitleAreaInner",
          0LL,
          0LL);
      }
    }
    ppvOut[0] = 0LL;
    Service = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &riid, ppvOut);
    if ( Service < 0 )
      goto LABEL_17;
    punk = 0LL;
    Service = sub_18040B89C(ppvOut[0], &punk, &v12, &v11);
    if ( Service >= 0 )
    {
      v8 = v11;
      v9 = v12;
      if ( *(_BYTE *)(a1 + 248) || (v10 = sub_1804109EC(a1, punk, v12, v11), (*(_BYTE *)(a1 + 248) = v10) != 0) )
      {
        IUnknown_Set((IUnknown **)(a1 + 264), punk);
        *(_DWORD *)(a1 + 252) = v8;
        v10 = *(_BYTE *)(a1 + 248);
      }
      *(_DWORD *)(a1 + 256) = v9;
      if ( v10 )
        sub_180410B38(a1, punk, v9, v8);
    }
    sub_180005630((__int64 *)&punk);
    if ( Service < 0 )
LABEL_17:
      sub_180410B38(a1, 0LL, 0LL, 0LL);
    if ( *v6
      && *(_BYTE *)(a1 + 249)
      && (*(int (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)*v6 + 24LL))(
           *v6,
           L"PreviewTitleAreaInner",
           0LL,
           1LL) >= 0 )
    {
      *(_BYTE *)(a1 + 249) = 0;
    }
    *(_BYTE *)(a1 + 248) = 0;
    sub_1800E2310(ppvOut);
  }
  return (unsigned int)Service;
}
