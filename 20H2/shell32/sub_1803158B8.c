/*
 * XREFs of sub_1803158B8 @ 0x1803158B8
 * Callers:
 *     sub_180310764 @ 0x180310764 (sub_180310764.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803158B8(DirectUI::Element *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, LPVOID *); // rbx
  int v5; // ebx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL);
  CoTaskMemFree(0LL);
  v5 = v4(a2, &pv);
  if ( v5 >= 0 )
  {
    v6 = StrToID(L"eltInterruptDescription");
    Descendent = DirectUI::Element::FindDescendent(a1, v6);
    v5 = DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v5;
}
