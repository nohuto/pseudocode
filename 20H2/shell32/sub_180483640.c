/*
 * XREFs of sub_180483640 @ 0x180483640
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     sub_180104A70 @ 0x180104A70 (sub_180104A70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180483CC8 @ 0x180483CC8 (sub_180483CC8.c)
 */

__int64 __fastcall sub_180483640(__int64 a1)
{
  __int64 result; // rax
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  HLOCAL hMem; // [rsp+20h] [rbp-238h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *(_DWORD *)(a1 + 56) = -2140602359;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 72) + 352LL))(
             *(_QWORD *)(a1 + 72),
             &v7);
  if ( (int)result >= 0 )
  {
    if ( (int)sub_18001BEA0((__int64)&_ImageBase, 35211LL, (__int64)&hMem, *(_QWORD *)(a1 + 64)) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, HLOCAL))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72), hMem);
      LocalFree(hMem);
    }
    sub_180483CC8(a1, 35213LL);
    v3 = *(DirectUI::Element **)(a1 + 48);
    v4 = StrToID(L"ProgressRing");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x898Cu, Buffer, 260) - 1) <= 0x103 )
      sub_180104A70(*(DirectUI::Element **)(a1 + 48), (__int64)L"DisplayText", Buffer, 0LL);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 360LL))(*(_QWORD *)(a1 + 72), v7);
  }
  return result;
}
