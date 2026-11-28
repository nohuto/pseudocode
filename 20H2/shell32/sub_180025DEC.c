/*
 * XREFs of sub_180025DEC @ 0x180025DEC
 * Callers:
 *     sub_180025DB0 @ 0x180025DB0 (sub_180025DB0.c)
 *     sub_1800D3470 @ 0x1800D3470 (sub_1800D3470.c)
 *     sub_18040BC60 @ 0x18040BC60 (sub_18040BC60.c)
 *     sub_18040BD00 @ 0x18040BD00 (sub_18040BD00.c)
 *     sub_18040BD30 @ 0x18040BD30 (sub_18040BD30.c)
 *     sub_18040CC10 @ 0x18040CC10 (sub_18040CC10.c)
 *     sub_18040DE58 @ 0x18040DE58 (sub_18040DE58.c)
 *     sub_18040E0B8 @ 0x18040E0B8 (sub_18040E0B8.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180028280 @ 0x180028280 (sub_180028280.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040B89C @ 0x18040B89C (sub_18040B89C.c)
 *     sub_18040D75C @ 0x18040D75C (sub_18040D75C.c)
 *     sub_18040DD08 @ 0x18040DD08 (sub_18040DD08.c)
 *     sub_18040E7BC @ 0x18040E7BC (sub_18040E7BC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180025DEC(__int64 a1)
{
  HRESULT v2; // esi
  __int64 v3; // r8
  __int64 v5; // rcx
  unsigned int v6; // r12d
  unsigned int v7; // r15d
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-2Ch] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  if ( (unsigned int)sub_180028280(*(_QWORD *)(a1 + 216)) )
  {
    if ( *(_QWORD *)(a1 + 256) )
    {
      *(_DWORD *)(a1 + 304) = 1;
      v2 = -2147467259;
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 320);
      if ( v5
        || (IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_1805F51F0, &stru_1805F54F0, (void **)(a1 + 320)),
            (v5 = *(_QWORD *)(a1 + 320)) != 0) )
      {
        if ( !*(_DWORD *)(a1 + 336) )
        {
          *(_DWORD *)(a1 + 336) = 1;
          (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
            v5,
            L"PreviewMetadataInner",
            0LL,
            0LL);
        }
      }
      *(_DWORD *)(a1 + 304) = 0;
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1800C9170(v5, &unk_180622EA0, v3, 1LL, punk);
      ppvOut = 0LL;
      v2 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &riid, &ppvOut);
      if ( v2 < 0 )
        goto LABEL_19;
      punk[0] = 0LL;
      v2 = sub_18040B89C(ppvOut, punk, &v11, &v10);
      if ( v2 >= 0 )
      {
        v6 = v10;
        v7 = v11;
        if ( *(_DWORD *)(a1 + 344) || (v8 = sub_18040DD08(a1, punk[0], v11, v10), (*(_DWORD *)(a1 + 344) = v8) != 0) )
        {
          sub_18040E7BC(a1, 0LL);
          IUnknown_Set((IUnknown **)(a1 + 272), punk[0]);
          *(_DWORD *)(a1 + 280) = v6;
          v8 = *(_DWORD *)(a1 + 344);
        }
        *(_DWORD *)(a1 + 284) = v7;
        if ( v8 || !*(_QWORD *)(a1 + 240) )
          sub_18040D75C(a1, punk[0], v7, v6);
      }
      sub_180005630((__int64 *)punk);
      if ( v2 < 0 )
LABEL_19:
        sub_18040D75C(a1, 0LL, 0LL, 0LL);
      sub_1800E2310(&ppvOut);
    }
    v9 = *(_QWORD *)(a1 + 320);
    if ( v9 && *(_DWORD *)(a1 + 336) )
    {
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v9 + 24LL))(
        v9,
        L"PreviewMetadataInner",
        0LL,
        1LL);
      *(_DWORD *)(a1 + 336) = 0;
    }
    *(_DWORD *)(a1 + 344) = 0;
  }
  return (unsigned int)v2;
}
