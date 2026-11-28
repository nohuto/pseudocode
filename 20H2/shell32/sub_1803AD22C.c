/*
 * XREFs of sub_1803AD22C @ 0x1803AD22C
 * Callers:
 *     sub_180009C20 @ 0x180009C20 (sub_180009C20.c)
 *     sub_1803ACF00 @ 0x1803ACF00 (sub_1803ACF00.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803AD22C(__int64 a1, __int64 a2, const ITEMIDLIST *a3, __int64 a4, IUnknown **a5, LPVOID *a6)
{
  HRESULT v8; // edi
  BOOL v9; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF

  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  v8 = SHCreateItemFromIDList(a3, &stru_1805F46A0, &ppv);
  if ( v8 >= 0 )
  {
    v8 = DetermineFolderDestinationParentAppID(a2, ppv, a5, a6, 0LL);
    if ( v8 >= 0 )
    {
      if ( (unsigned int)SHCORE_190(&unk_180601A60) )
      {
        v8 = SHGetIDListFromObject(*a5, &ppidl);
        if ( v8 < 0
          || (v9 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)(a1 + 16) + 72LL))(a1 + 16, ppidl) == 0,
              CoTaskMemFree(ppidl),
              !v9) )
        {
          sub_180071A98((__int64 *)a5);
          if ( a6 )
          {
            CoTaskMemFree(*a6);
            *a6 = 0LL;
          }
          v8 = -2147024891;
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
