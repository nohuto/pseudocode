/*
 * XREFs of sub_1802928D0 @ 0x1802928D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002C14C @ 0x18002C14C (sub_18002C14C.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802932E8 @ 0x1802932E8 (sub_1802932E8.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_1 @ 0x1802937D0 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_1.c)
 */

HRESULT __fastcall sub_1802928D0(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9)
{
  __int64 v11; // rcx
  HRESULT result; // eax
  int v14; // [rsp+30h] [rbp-28h] BYREF

  v11 = a1 + 40;
  *(_OWORD *)v11 = *(_OWORD *)a4;
  *(_DWORD *)(v11 + 16) = *(_DWORD *)(a4 + 16);
  *(_DWORD *)(a1 + 60) = sub_18002C14C(v11);
  *(_QWORD *)(a1 + 24) = a2;
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  *(_QWORD *)(a1 + 32) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_DWORD *)(a1 + 64) = a6;
  *(_DWORD *)(a1 + 68) = a7;
  *(_DWORD *)(a1 + 72) = a8;
  *(_DWORD *)(a1 + 80) = a5;
  if ( a9 )
  {
    *(_QWORD *)(a1 + 128) = a9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a9 + 8LL))(a9);
  }
  result = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 104));
  if ( result >= 0 )
  {
    result = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 104), 0LL, &stru_1805F47A8, (void **)(a1 + 112));
    if ( result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 24LL))(a3, &v14);
      if ( result >= 0 )
      {
        if ( v14 )
        {
          result = sub_1802932E8(a1 - 24);
          if ( result >= 0 )
            return UnDecorator::getZName(a1 - 24);
        }
      }
    }
  }
  return result;
}
