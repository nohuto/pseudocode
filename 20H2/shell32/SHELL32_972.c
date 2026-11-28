/*
 * XREFs of SHELL32_972 @ 0x180246160
 * Callers:
 *     sub_180492CA0 @ 0x180492CA0 (sub_180492CA0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180050DF0 @ 0x180050DF0 (sub_180050DF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802465A4 @ 0x1802465A4 (sub_1802465A4.c)
 */

__int64 __fastcall SHELL32_972(int a1, IUnknown *a2, unsigned int a3, unsigned int a4, __int64 a5, _QWORD *a6)
{
  __int64 v10; // rdx
  HRESULT v11; // ebx
  __int64 v12; // r8
  HRESULT v13; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-10h] BYREF

  *a6 = 0LL;
  v11 = SHCoCreateInstance_0(0LL, &stru_180601F00, 0LL, &stru_1805F6628, &ppv);
  if ( v11 >= 0 )
  {
    if ( a4 )
      v11 = sub_1802465A4(ppv, a3, a4);
    if ( v11 >= 0 )
    {
      if ( (ppidl = 0LL, a1 == 1)
        && (int)sub_180050DF0((__int64)a2, v10, v12, &punk) >= 0
        && (v13 = SHGetIDListFromObject(punk, &ppidl),
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk),
            v13 >= 0)
        || (v11 = SHGetIDListFromObject(a2, &ppidl), v11 >= 0) )
      {
        v11 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST))(*(_QWORD *)ppv + 40LL))(ppv, ppidl);
        if ( v11 >= 0 )
          v11 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a5, a6);
        CoTaskMemFree(ppidl);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v11;
}
