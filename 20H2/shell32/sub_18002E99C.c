/*
 * XREFs of sub_18002E99C @ 0x18002E99C
 * Callers:
 *     sub_18002E480 @ 0x18002E480 (sub_18002E480.c)
 *     sub_1804F1400 @ 0x1804F1400 (sub_1804F1400.c)
 * Callees:
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002E99C(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  void *ppv; // [rsp+50h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v8; // [rsp+60h] [rbp-38h] BYREF

  if ( a2 )
    *a2 = 0LL;
  v4 = SHCoCreateInstance_0(0LL, &stru_1805FEBB8, 0LL, &stru_1805FEB78, &ppv);
  if ( v4 >= 0 )
  {
    v4 = SHGetKnownFolderIDList_0(&stru_1805FEB88, 0, 0LL, &ppidl);
    if ( v4 >= 0 )
    {
      memset(&v8, 0, sizeof(v8));
      SHGetSetSettings(&v8, 1u, 0);
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, LPITEMIDLIST, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             ((*(_BYTE *)&v8 & 1) << 7) | 0x20u,
             3LL,
             a1,
             ppidl,
             0LL,
             0LL,
             0LL);
      if ( v4 >= 0 && a2 )
        v4 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805FEB78, a2);
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
