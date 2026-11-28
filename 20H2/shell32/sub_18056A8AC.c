/*
 * XREFs of sub_18056A8AC @ 0x18056A8AC
 * Callers:
 *     sub_18056A7A4 @ 0x18056A7A4 (sub_18056A7A4.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18056B0F0 @ 0x18056B0F0 (sub_18056B0F0.c)
 */

__int64 __fastcall sub_18056A8AC(__int64 a1, __int64 a2, __int64 a3, char a4, LPITEMIDLIST *ppidl, _BYTE *a6)
{
  int v9; // ebx
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpSrc[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v14[128]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Dst[264]; // [rsp+E0h] [rbp-20h] BYREF

  *ppidl = 0LL;
  if ( a6 )
    *a6 = 1;
  v9 = sub_180056860(v14, 64LL, (const char *)L"%s%s", a3, L"Path");
  if ( v9 < 0
    || (v9 = (*(__int64 (__fastcall **)(__int64, __int64, char *, _QWORD, int, LPCWSTR *))(*(_QWORD *)a1 + 48LL))(
               a1,
               a2,
               v14,
               0LL,
               1,
               lpSrc),
        v9 < 0) )
  {
    if ( a6 )
      *a6 = 0;
  }
  else
  {
    if ( ExpandEnvironmentStringsW(lpSrc[0], Dst, 0x104u) > 0x104 )
    {
      v9 = sub_180036360();
    }
    else
    {
      v9 = SHCreateItemFromParsingName(Dst, 0LL, &stru_1805F46A0, &ppv);
      if ( v9 >= 0 )
      {
        if ( a4 )
        {
          v9 = sub_18056B0F0(ppv, &punk);
          if ( v9 >= 0 )
          {
            v9 = SHGetIDListFromObject(punk, ppidl);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        else
        {
          v9 = SHGetIDListFromObject((IUnknown *)ppv, ppidl);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    CoTaskMemFree((LPVOID)lpSrc[0]);
  }
  return (unsigned int)v9;
}
