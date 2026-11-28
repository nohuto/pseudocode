/*
 * XREFs of sub_1805170B8 @ 0x1805170B8
 * Callers:
 *     sub_180209934 @ 0x180209934 (sub_180209934.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1801097E0 @ 0x1801097E0 (sub_1801097E0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805170B8(__int64 a1, __int64 a2, void **a3)
{
  HRESULT Instance; // ebx
  int v6; // eax
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  *a3 = 0LL;
  Instance = CoCreateInstance(&stru_18060A8D8, 0LL, 1u, &stru_18060F670, (LPVOID *)&v8);
  if ( Instance >= 0 )
  {
    sub_1801097E0(v8);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 184LL))(v8, 0LL);
    Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a1, v6 | 0x85u);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v8 + 56LL))(v8, &pidl);
      if ( Instance >= 0 )
      {
        Instance = SHCreateItemFromIDList(pidl, &stru_1805F46A0, a3);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Instance;
}
