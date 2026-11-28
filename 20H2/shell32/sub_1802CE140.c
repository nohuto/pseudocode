/*
 * XREFs of sub_1802CE140 @ 0x1802CE140
 * Callers:
 *     sub_180108D30 @ 0x180108D30 (sub_180108D30.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18008C06C @ 0x18008C06C (sub_18008C06C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802CC524 @ 0x1802CC524 (sub_1802CC524.c)
 *     sub_1802CC58C @ 0x1802CC58C (sub_1802CC58C.c)
 */

__int64 __fastcall sub_1802CE140(__int64 a1, const WCHAR *a2, char a3)
{
  int v5; // ebx
  unsigned __int64 v6; // r9
  wchar_t *v7; // rax
  SFGAOF *psfgaoOut; // [rsp+20h] [rbp-50h]
  wchar_t *Str; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v13; // [rsp+58h] [rbp-18h] BYREF

  v5 = 0;
  if ( !a2 || !*a2 || a3 )
  {
    sub_1802CC524((const WCHAR *)(a1 + 164));
    return (unsigned int)v5;
  }
  Str = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v5 = sub_180062A10(a1, (__int64)a2, a2, v6, (__int64)psfgaoOut, (char **)&Str);
  if ( v5 >= 0 )
  {
    v7 = wcschr(Str, 0x3Fu);
    if ( v7 )
    {
      if ( *v7 == *a2 )
      {
        sub_1802CC524((const WCHAR *)(a1 + 164));
LABEL_18:
        CoTaskMemFree(Str);
        return (unsigned int)v5;
      }
      *v7 = 0;
    }
    ppidl = 0LL;
    v5 = SHParseDisplayName((PCWSTR)(a1 + 164), 0LL, &ppidl, 0, 0LL);
    if ( v5 >= 0 )
    {
      v5 = SHBindToObject(0LL, ppidl, 0LL, &stru_1805F47A8, &ppv);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, wchar_t *, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               0LL,
               Str,
               0LL,
               &v13,
               0LL);
        if ( v5 >= 0 )
        {
          v5 = sub_18008C06C(ppidl, v13, &ppidl);
          if ( v5 >= 0 )
            sub_1802CC58C((__int64)ppidl);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree(ppidl);
    }
    goto LABEL_18;
  }
  return (unsigned int)v5;
}
