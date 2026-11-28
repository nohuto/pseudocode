/*
 * XREFs of sub_1800E7A10 @ 0x1800E7A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180100350 @ 0x180100350 (sub_180100350.c)
 *     sub_1801010D4 @ 0x1801010D4 (sub_1801010D4.c)
 *     sub_18010D328 @ 0x18010D328 (sub_18010D328.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E7A10(__int64 a1, IUnknown *a2)
{
  int v5; // eax
  void *v6; // rcx
  DirectUI::Element *Root; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v10; // rbx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v12; // [rsp+28h] [rbp-20h] BYREF
  int v13; // [rsp+30h] [rbp-18h] BYREF

  if ( *(int *)(a1 + 188) >= 0
    && IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6420, &stru_1805FF4E0, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *(unsigned int *)(a1 + 184));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *(_DWORD *)(a1 + 188) = -2147467259;
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6420, &stru_1805FF4E0, &ppvOut) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           (a1 + 168) & -(__int64)(a1 != 208),
           a1 + 184);
    v6 = ppvOut;
    *(_DWORD *)(a1 + 188) = v5;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6420, &stru_1805F6420, &v12) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v12 + 40LL))(v12, &v13) >= 0 && (v13 & 0x800) == 0 )
    {
      Root = DirectUI::Element::GetRoot((DirectUI::Element *)(a1 - 208));
      v8 = StrToID(L"CommonItemDialogSizer");
      Descendent = DirectUI::Element::FindDescendent(Root, v8);
      v10 = Descendent;
      if ( Descendent )
      {
        sub_1801010D4(Descendent, 65LL);
        sub_18010D328(v10);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  sub_180100350(a1 - 208);
  return 0LL;
}
