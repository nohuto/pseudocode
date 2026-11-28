/*
 * XREFs of sub_1801088E0 @ 0x1801088E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801089C0 @ 0x1801089C0 (sub_1801089C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801088E0(__int64 a1)
{
  DirectUI::Element *v2; // rsi
  unsigned int v3; // ebx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = (DirectUI::Element *)(a1 - 232);
  v3 = 0;
  v4 = StrToID(L"AppControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  if ( Descendent )
  {
    v3 = sub_1801089C0(Descendent, *(_QWORD *)(a1 - 16));
    if ( IUnknown_QueryService(*(IUnknown **)(a1 - 16), &stru_1805F6420, &stru_1805F6420, &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 160LL))(ppvOut, (a1 + 8) & -(__int64)(v2 != 0LL));
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v3;
}
