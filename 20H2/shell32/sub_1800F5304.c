/*
 * XREFs of sub_1800F5304 @ 0x1800F5304
 * Callers:
 *     sub_1800F51D0 @ 0x1800F51D0 (sub_1800F51D0.c)
 *     sub_1805281C0 @ 0x1805281C0 (sub_1805281C0.c)
 *     sub_180528330 @ 0x180528330 (sub_180528330.c)
 *     sub_1805284A0 @ 0x1805284A0 (sub_1805284A0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800F5460 @ 0x1800F5460 (sub_1800F5460.c)
 *     sub_1800F54A8 @ 0x1800F54A8 (sub_1800F54A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 */

__int64 __fastcall sub_1800F5304(__int64 a1)
{
  __int64 v1; // rsi
  int (__fastcall ***v3)(_QWORD, const IID *, __int64 *); // rcx
  int v4; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1 + 112;
  if ( *(_QWORD *)(a1 + 112) )
    return 0LL;
  v3 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 128);
  v4 = -2147467259;
  if ( v3 && (**v3)(v3, &riid, &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)v8 + 40LL))(v8, &stru_1805F47A8, &punk) >= 0 )
    {
      if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
      {
        v4 = sub_1800F54A8(*(_QWORD *)(a1 + 136), ppidl, 0LL, v1);
        if ( v4 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 32) )
            v4 = sub_18052F34C(v1);
          if ( v4 >= 0 )
          {
            sub_1800F5460(*(_QWORD *)v1 + 80LL);
            IUnknown_Set((IUnknown **)(*(_QWORD *)v1 + 152LL), *(IUnknown **)(a1 + 120));
          }
        }
        CoTaskMemFree(ppidl);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
