/*
 * XREFs of sub_1803BFAC0 @ 0x1803BFAC0
 * Callers:
 *     sub_1803BFFA0 @ 0x1803BFFA0 (sub_1803BFFA0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800E0844 @ 0x1800E0844 (sub_1800E0844.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803BFAC0(__int64 a1, int a2)
{
  int (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  if ( a1 )
  {
    if ( !a2 )
    {
      v3 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32);
      if ( v3 )
      {
        if ( (**v3)(v3, &unk_18063A088, &v5) >= 0 )
        {
          if ( (!(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5) || *(_DWORD *)(a1 + 56))
            && SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 8), &stru_1805F46A0, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v5 + 64LL))(
              v5,
              *(unsigned int *)(a1 + 56),
              ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    CoTaskMemFree(*(LPVOID *)(a1 + 8));
    sub_1800E0844((void **)(a1 + 48));
    sub_180071A98((__int64 *)(a1 + 32));
  }
  return 1LL;
}
