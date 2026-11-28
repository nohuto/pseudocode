/*
 * XREFs of sub_18041E6B0 @ 0x18041E6B0
 * Callers:
 *     sub_18041DA20 @ 0x18041DA20 (sub_18041DA20.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18002B230 @ 0x18002B230 (sub_18002B230.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18041E6B0(DirectUI::Element *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PROPVARIANT *, _QWORD, LPVOID *); // rdi
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v13 = 0LL;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, const IID *, __int64 *))(*(_QWORD *)a3 + 192LL))(
         a3,
         L"System.RelatedProperty.Text",
         &stru_1805F6C38,
         &v13) < 0 )
    sub_1800B6DA8(&v13, a4);
  memset(&pvar, 0, sizeof(pvar));
  v7 = sub_18002B230(a2, v13, (__int64)&pvar);
  if ( v7 >= 0 )
  {
    pv = 0LL;
    v8 = v13;
    v9 = *(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)v13 + 176LL);
    CoTaskMemFree(0LL);
    v7 = v9(v8, &pvar, 0LL, &pv);
    if ( v7 >= 0 )
    {
      v10 = StrToID(L"PropertyText");
      Descendent = DirectUI::Element::FindDescendent(a1, v10);
      v7 = DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      if ( v7 >= 0 )
        v7 = DirectUI::Element::SetAccName(a1, (const unsigned __int16 *)pv);
    }
    CoTaskMemFree(pv);
  }
  PropVariantClear(&pvar);
  sub_180005630(&v13);
  return (unsigned int)v7;
}
