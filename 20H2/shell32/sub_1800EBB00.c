/*
 * XREFs of sub_1800EBB00 @ 0x1800EBB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800D8C84 @ 0x1800D8C84 (sub_1800D8C84.c)
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 *     sub_1800EBA90 @ 0x1800EBA90 (sub_1800EBA90.c)
 *     sub_1800EF03C @ 0x1800EF03C (sub_1800EF03C.c)
 *     sub_1800EF1FC @ 0x1800EF1FC (sub_1800EF1FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800EBB00(__int64 a1, const WCHAR *a2)
{
  const WCHAR *v2; // rsi
  __int64 result; // rax
  unsigned int v6; // ebx
  int v7; // ebx
  int v8; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v2 = (const WCHAR *)(a1 + 92);
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 624) = 0;
  pv = 0LL;
  result = sub_180055790((_WORD *)(a1 + 92), 260LL, (__int64)a2);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)sub_1800D8C84(a2) == 1 && (lstrlenW(a2) <= 7 || !StrChrW_0(a2 + 7, 0x2Fu)) )
      return 2147943623LL;
    result = sub_1800EF1FC(a1 - 8);
    if ( (int)result >= 0 )
    {
      if ( *v2 )
      {
        if ( lstrcmpW(v2, L"\\\\") )
        {
          v6 = *(_DWORD *)(a1 + 628);
          IUnknown_Set((IUnknown **)(*(_QWORD *)(a1 + 616) + 112LL), *(IUnknown **)(a1 + 640));
          v7 = sub_1800E47E0(*(_QWORD *)(a1 + 616), v2, ~(unsigned __int8)(v6 >> 1) & 0x20 | 1u);
          IUnknown_Set((IUnknown **)(*(_QWORD *)(a1 + 616) + 112LL), 0LL);
          if ( v7 < 0 )
            return (unsigned int)v7;
          v8 = sub_1800EBA90(*(_QWORD *)(a1 + 616), &pv);
        }
        else
        {
          v8 = SHGetKnownFolderIDList_0(&stru_18064F130, 0, 0LL, (LPITEMIDLIST *)&pv);
        }
        v7 = v8;
      }
      else
      {
        v7 = -2147467259;
      }
      if ( v7 >= 0 )
      {
        v7 = sub_1800EF03C(a1 - 8, pv);
        if ( pv )
        {
          CoTaskMemFree(pv);
          if ( v7 >= 0 )
            *(_DWORD *)(a1 + 88) = 1;
        }
      }
      return (unsigned int)v7;
    }
  }
  return result;
}
