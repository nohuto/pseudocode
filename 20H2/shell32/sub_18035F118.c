/*
 * XREFs of sub_18035F118 @ 0x18035F118
 * Callers:
 *     sub_18035E350 @ 0x18035E350 (sub_18035E350.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_18010A208 @ 0x18010A208 (sub_18010A208.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18035DD98 @ 0x18035DD98 (sub_18035DD98.c)
 *     sub_18035F3B0 @ 0x18035F3B0 (sub_18035F3B0.c)
 *     sub_18050E118 @ 0x18050E118 (sub_18050E118.c)
 */

__int64 __fastcall sub_18035F118(__int64 a1, __int64 a2)
{
  HRESULT v4; // edi
  const ITEMIDLIST *v5; // rdx
  _QWORD *v6; // rax
  WPARAM v7; // rbx
  __int64 v8; // rcx
  int v9; // r9d
  int v11[2]; // [rsp+30h] [rbp-40h] BYREF
  int v12[4]; // [rsp+40h] [rbp-30h] BYREF
  void *v13; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-10h] BYREF

  v4 = SHParseDisplayName(L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}", 0LL, &ppidl, 0, 0LL);
  if ( v4 >= 0 && !*(_DWORD *)(a1 + 304) )
  {
    v5 = ppidl;
    *(_DWORD *)(a1 + 304) = 1;
    v4 = SHBindToObject(0LL, v5, 0LL, &stru_1805F47A8, &ppv);
    if ( v4 >= 0 )
    {
      v6 = sub_180040F50(0x30uLL);
      *(_QWORD *)v11 = v6;
      v7 = (WPARAM)v6;
      if ( v6 )
      {
        *v6 = 0LL;
        v6[1] = 0LL;
      }
      else
      {
        v7 = 0LL;
      }
      if ( v7 )
      {
        v4 = sub_18050E118(a2, v7 + 16);
        if ( v4 < 0 )
          goto LABEL_13;
        sub_18006DE60(a1, (__int64 *)v11);
        v8 = *(_QWORD *)(a1 + 288);
        *(_OWORD *)v12 = *(_OWORD *)(v7 + 16);
        v4 = sub_18035F3B0(v8 != 0 ? v8 + 16 : 0, v11[0], (int)v12, v9, &v13);
        if ( v4 < 0 )
          goto LABEL_13;
        sub_1800B6DA8((_QWORD *)v7, (__int64)ppv);
        sub_1800B6DA8((_QWORD *)(v7 + 8), (__int64)v13);
        *(_DWORD *)(v7 + 36) = 1;
        sub_18010A208(a1, (_DWORD *)(v7 + 32), 0LL, 0LL);
        if ( !PostMessageW(*(HWND *)(a1 + 264), 0x401u, v7, 0LL) )
          v4 = -2147467259;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( v4 < 0 )
LABEL_13:
          sub_18035DD98((__int64 *)v7);
      }
      else
      {
        v4 = -2147024882;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
