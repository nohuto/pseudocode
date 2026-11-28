/*
 * XREFs of sub_1800D5DBC @ 0x1800D5DBC
 * Callers:
 *     sub_18001F980 @ 0x18001F980 (sub_18001F980.c)
 *     sub_1800B3FF0 @ 0x1800B3FF0 (sub_1800B3FF0.c)
 *     sub_1800C71D0 @ 0x1800C71D0 (sub_1800C71D0.c)
 *     sub_1800D55E0 @ 0x1800D55E0 (sub_1800D55E0.c)
 *     sub_1800D58D0 @ 0x1800D58D0 (sub_1800D58D0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800AABDC @ 0x1800AABDC (sub_1800AABDC.c)
 *     sub_1800D62F8 @ 0x1800D62F8 (sub_1800D62F8.c)
 *     sub_1800D6394 @ 0x1800D6394 (sub_1800D6394.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D5DBC(__int64 a1, int a2)
{
  IUnknown *v4; // rcx
  __int64 v5; // rsi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  int v8; // esi
  __int64 v10[2]; // [rsp+50h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-18h] BYREF

  if ( !a2 )
    *(_DWORD *)(a1 + 112) = 1;
  v4 = *(IUnknown **)(a1 + 8);
  v5 = 0LL;
  v10[0] = 0LL;
  if ( SHGetIDListFromObject(v4, &ppidl) >= 0 )
  {
    if ( sub_1800AABDC(ppidl, *(const ITEMIDLIST **)(a1 + 40), 0xFFFFFFFF) )
    {
      v10[0] = *(_QWORD *)(a1 + 8);
      v5 = v10[0];
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    CoTaskMemFree(ppidl);
  }
  v6 = sub_180040F50(0x90uLL);
  v10[1] = (__int64)v6;
  v7 = v6;
  if ( v6 )
  {
    v6[11] = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    v6[16] = 0;
    v6[10] = 1;
    v6[12] = 2;
    *(_QWORD *)v6 = off_1805A23B8;
    *((_QWORD *)v6 + 1) = off_18058AEE8;
    *((_QWORD *)v6 + 2) = off_18058AEC8;
    *((_QWORD *)v6 + 3) = off_18058AEA8;
    *((_QWORD *)v6 + 4) = off_18058AE88;
    *((_QWORD *)v6 + 17) = 0LL;
    *((_QWORD *)v6 + 10) = 0LL;
    *((_QWORD *)v6 + 11) = 0LL;
    *((_QWORD *)v6 + 14) = 0LL;
    *((_QWORD *)v6 + 15) = 0LL;
    *((_QWORD *)v6 + 16) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_1800D6394(
           v7,
           *(_QWORD *)(a1 + 120),
           *(_QWORD *)(a1 + 40),
           *(_QWORD *)(a1 + 48),
           *(_QWORD *)(a1 + 72),
           *(_DWORD *)(a1 + 64),
           *(_DWORD *)(a1 + 68),
           a2,
           v5);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, void *, _QWORD, int))(**(_QWORD **)(a1 + 88) + 24LL))(
             *(_QWORD *)(a1 + 88),
             v7,
             &unk_1805FEE20,
             0LL,
             0x10000000);
      if ( v8 >= 0 )
        sub_1800D62F8(a1);
    }
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    v8 = -2147024882;
  }
  sub_180071A98(v10);
  return (unsigned int)v8;
}
