/*
 * XREFs of sub_1804B9450 @ 0x1804B9450
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804BC118 @ 0x1804BC118 (sub_1804BC118.c)
 *     sub_1804BC1BC @ 0x1804BC1BC (sub_1804BC1BC.c)
 *     sub_1804BC5FC @ 0x1804BC5FC (sub_1804BC5FC.c)
 */

_BOOL8 __fastcall sub_1804B9450(__int64 a1, unsigned int *a2, __int64 a3)
{
  unsigned int v3; // edi
  int v7; // ebx
  __int64 v8; // r9
  unsigned int v9; // r12d
  __int64 v10; // r8
  WCHAR *v11; // r15
  const WCHAR *v12; // rbx
  unsigned int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rdx
  LPVOID v16; // rdx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF

  v3 = *a2;
  v7 = -2147024809;
  sub_1804BC118(a3);
  if ( v3 && v3 != 5 && v3 < 0xB )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a3 + 40) + 40LL))(*(_QWORD *)(a3 + 40), 0LL);
    v8 = v3 < 2 ? 0LL : a1 + 2LL * a2[2];
    v9 = 7;
    v10 = v3 < 7 ? 0LL : a1 + 2LL * a2[7];
    v7 = sub_1804BC1BC(a3, a1 + 2LL * a2[1], v10, v8, &pv);
    if ( !v7 )
    {
      v11 = 0LL;
      if ( v3 < 3 )
        v12 = &pszStart;
      else
        v12 = (const WCHAR *)(a1 + 2LL * a2[3]);
      if ( *PathGetArgsW(v12) )
      {
        v11 = StrDupW(v12);
        v12 = v11;
        PathRemoveArgsW(v11);
      }
      if ( v3 < 4 )
        v13 = 0;
      else
        v13 = StrToIntW((PCWSTR)(a1 + 2LL * a2[4]));
      v14 = v13 - 666;
      if ( v13 < 0x29A )
        v14 = v13;
      (*(void (__fastcall **)(_QWORD, const WCHAR *, __int64))(**(_QWORD **)(a3 + 40) + 136LL))(
        *(_QWORD *)(a3 + 40),
        v12,
        v14);
      if ( v3 < 8 )
        v15 = 0LL;
      else
        v15 = (unsigned int)StrToIntW((PCWSTR)(a1 + 2LL * a2[8]));
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a3 + 40) + 104LL))(*(_QWORD *)(a3 + 40), v15);
      if ( v3 < 9 || !StrToIntW((PCWSTR)(a1 + 2LL * a2[9])) )
        v9 = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a3 + 40) + 120LL))(*(_QWORD *)(a3 + 40), v9);
      v16 = pv;
      *(_DWORD *)(a3 + 32) = 1;
      v7 = sub_1804BC5FC(a3, v16);
      LocalFree(v11);
      CoTaskMemFree(pv);
    }
  }
  return v7 >= 0;
}
