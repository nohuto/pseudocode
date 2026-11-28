/*
 * XREFs of sub_1804237EC @ 0x1804237EC
 * Callers:
 *     sub_180423DA0 @ 0x180423DA0 (sub_180423DA0.c)
 * Callees:
 *     sub_1800D53EC @ 0x1800D53EC (sub_1800D53EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180423A24 @ 0x180423A24 (sub_180423A24.c)
 */

__int64 __fastcall sub_1804237EC(IUnknown **a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  result = sub_1800D53EC(a1[27], a2, &v8);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v8 + 40LL))(v8, 2147581953LL, &pv) >= 0 )
    {
      v4 = StrToID(L"removepcLink");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
      if ( Descendent )
        sub_180423A24(v6, Descendent, 35207LL, pv);
      CoTaskMemFree(pv);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return result;
}
