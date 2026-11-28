/*
 * XREFs of sub_18048B91C @ 0x18048B91C
 * Callers:
 *     sub_18048BD14 @ 0x18048BD14 (sub_18048BD14.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048B7B4 @ 0x18048B7B4 (sub_18048B7B4.c)
 */

__int64 __fastcall sub_18048B91C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF
  void *v9; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = sub_18048B7B4(a1, &v9);
  if ( v5 >= 0 )
  {
    v5 = CoCreateInstance(&stru_1805F7380, 0LL, 1u, &stru_1805FCC08, &ppv);
    if ( v5 >= 0 )
    {
      v5 = CreateBindCtx(0, &ppbc);
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
               ppbc,
               L"FolderDefinitionData",
               v9);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(LPVOID, LPBC, _QWORD, _QWORD))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 ppbc,
                 *(_QWORD *)(a1 + 120),
                 0LL);
          if ( v5 >= 0 )
            v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_1805F4748, a3);
        }
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
