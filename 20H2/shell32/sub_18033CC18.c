/*
 * XREFs of sub_18033CC18 @ 0x18033CC18
 * Callers:
 *     sub_18033CC18 @ 0x18033CC18 (sub_18033CC18.c)
 *     sub_18033CE78 @ 0x18033CE78 (sub_18033CE78.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     SHELL32_815 @ 0x1801BFDD0 (SHELL32_815.c)
 *     sub_18020EAE4 @ 0x18020EAE4 (sub_18020EAE4.c)
 *     sub_18033CC18 @ 0x18033CC18 (sub_18033CC18.c)
 */

__int64 __fastcall sub_18033CC18(__int64 a1, __int64 *a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  PCWSTR pszName; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  __int64 v13; // [rsp+40h] [rbp-19h] BYREF
  __int64 v14; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-9h] BYREF
  int v16; // [rsp+54h] [rbp-5h] BYREF
  PROPERTYKEY ppropkey; // [rsp+58h] [rbp-1h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+17h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 64))(a2, &v15);
  if ( v6 >= 0 )
  {
    v7 = *a2;
    if ( v15 == 3 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, PCWSTR *, int *, PROPVARIANT *))(v7 + 80))(a2, &pszName, &v16, &pvar);
      if ( v6 >= 0 )
      {
        v6 = PSGetPropertyKeyFromName(pszName, &ppropkey);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *))(**(_QWORD **)(a1 + 120) + 56LL))(
                 *(_QWORD *)(a1 + 120),
                 &ppropkey);
          if ( v6 == 1 && !(unsigned int)sub_18007C2F8(a1 + 128, (__int64)&ppropkey) )
            v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(*a2 + 112))(a2, a3);
        }
        CoTaskMemFree((LPVOID)pszName);
        PropVariantClear(&pvar);
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, const IID *, __int64 *))(v7 + 72))(a2, &stru_18060E100, &v14);
      if ( v6 >= 0 )
      {
        v6 = sub_1801BE820(v9, v8, &pszName);
        if ( v6 >= 0 )
        {
          while ( !(unsigned int)sub_18020EAE4(v14, &v13) )
          {
            if ( !(unsigned int)sub_18033CC18(a1, v13, &ppv) && ppv )
            {
              (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)pszName + 40LL))(pszName);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          if ( (*(int (__fastcall **)(PCWSTR, int *))(*(_QWORD *)pszName + 24LL))(pszName, &v16) >= 0 && v16 )
          {
            v6 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &ppv);
            if ( v6 >= 0 )
            {
              v6 = SHELL32_815(v15, (__int64)pszName, (__int64)ppv, (__int64)&stru_1805FABD0, (__int64)a3);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
          else
          {
            v6 = 1;
          }
          (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)pszName + 16LL))(pszName);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  return (unsigned int)v6;
}
