/*
 * XREFs of sub_180478BB0 @ 0x180478BB0
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_180476350 @ 0x180476350 (sub_180476350.c)
 *     sub_180476AE0 @ 0x180476AE0 (sub_180476AE0.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 *     sub_180477960 @ 0x180477960 (sub_180477960.c)
 *     sub_18047A160 @ 0x18047A160 (sub_18047A160.c)
 * Callees:
 *     sub_18000A85C @ 0x18000A85C (sub_18000A85C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAB94 @ 0x1801EAB94 (sub_1801EAB94.c)
 */

__int64 __fastcall sub_180478BB0(ITEMIDLIST *pv, ITEMIDLIST **a2)
{
  HRESULT Instance; // ebx
  ITEMIDLIST *v5; // rax
  void *v6; // rcx
  ITEMIDLIST *v7; // rbx
  LPVOID pva; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  Instance = CoCreateInstance(&rclsid, 0LL, 3u, &stru_1805F6648, (LPVOID *)&v10);
  if ( Instance >= 0 )
  {
    if ( (int)sub_18000A85C(v10, pv, &pva, 0LL) < 0 )
    {
      *a2 = pv;
    }
    else
    {
      v5 = (ITEMIDLIST *)sub_1801EAB94(pv, -1091633123, (const WCHAR *)pva);
      v6 = pva;
      v7 = v5;
      *a2 = v5;
      CoTaskMemFree(v6);
      Instance = v7 == 0LL ? 0x8007000E : 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)Instance;
}
