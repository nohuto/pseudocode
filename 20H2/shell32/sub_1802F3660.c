/*
 * XREFs of sub_1802F3660 @ 0x1802F3660
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F1350 @ 0x1802F1350 (sub_1802F1350.c)
 */

__int64 __fastcall sub_1802F3660(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  PWSTR *v2; // rsi
  int v5; // ebx
  __int64 v6; // rcx
  const WCHAR *v7; // rdx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  v2 = (PWSTR *)(a1 + 344);
  CoTaskMemFree(*(LPVOID *)(a1 + 344));
  *v2 = 0LL;
  memset(&propvar, 0, sizeof(propvar));
  v5 = sub_18002BEC8(a2, (__int64)&propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, v2);
    if ( v5 >= 0 )
    {
      sub_1802F1350((_QWORD *)a1);
      v6 = *(_QWORD *)(a1 + 368);
      if ( v6 )
      {
        v7 = &pszStart;
        if ( *v2 )
          v7 = *v2;
        (*(void (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v6 + 72LL))(v6, v7);
      }
    }
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
