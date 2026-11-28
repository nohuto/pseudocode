/*
 * XREFs of SHELL32_778 @ 0x1800E9DC0
 * Callers:
 *     SHAddDefaultPropertiesByExt @ 0x1800E9230 (SHAddDefaultPropertiesByExt.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800E9ED0 @ 0x1800E9ED0 (sub_1800E9ED0.c)
 *     sub_1800E9F84 @ 0x1800E9F84 (sub_1800E9F84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHELL32_778(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT v7; // ebx
  void *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-20h] BYREF

  *a4 = 0LL;
  v7 = sub_1800E9F84(a2, &v10);
  if ( v7 >= 0 )
  {
    ppv = 0LL;
    clsid = (CLSID)xmmword_1805F6C18;
    v7 = AssocCreate(&clsid, &stru_1805F66C8, &ppv);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4LL, a1);
      if ( v7 >= 0 )
      {
        *(_QWORD *)&clsid.Data1 = 0LL;
        v7 = sub_1800E9ED0(ppv, v10, &clsid);
        if ( v7 >= 0 )
          v7 = PSGetPropertyDescriptionListFromString(*(LPCWSTR *)&clsid.Data1, a3, a4);
        v8 = *(void **)&clsid.Data1;
        *(_QWORD *)&clsid.Data1 = 0LL;
        CoTaskMemFree(v8);
      }
    }
    sub_1800E2310((__int64 *)&ppv);
  }
  return (unsigned int)v7;
}
