/*
 * XREFs of sub_180075B00 @ 0x180075B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180073EA0 @ 0x180073EA0 (sub_180073EA0.c)
 *     sub_1800D7894 @ 0x1800D7894 (sub_1800D7894.c)
 *     sub_1800D7E80 @ 0x1800D7E80 (sub_1800D7E80.c)
 *     sub_1800D8414 @ 0x1800D8414 (sub_1800D8414.c)
 *     sub_1801010D4 @ 0x1801010D4 (sub_1801010D4.c)
 *     sub_180105F74 @ 0x180105F74 (sub_180105F74.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180075B00(__int64 a1, IUnknown *a2)
{
  _QWORD *v4; // r15
  HWND HWND; // rbx
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rsi
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v11; // r12
  __int64 v12; // rax
  struct DirectUI::Element *v13; // rsi
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  struct DirectUI::Element *v16; // r14
  __int64 v18; // rax
  DirectUI::HWNDHost *v19; // rcx
  unsigned int v20; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+28h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF

  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  sub_1800D7894(a1 - 208);
  sub_180071A98((__int64 *)(a1 + 40));
  v4 = (_QWORD *)(a1 + 48);
  sub_180071A98((__int64 *)(a1 + 48));
  HWND = 0LL;
  if ( a2 )
  {
    IUnknown_QueryService(a2, &stru_1805F5140, &stru_1805F4118, (void **)(a1 + 40));
    if ( PSCreateMemoryPropertyStore(&stru_1805F4118, (void **)(a1 + 48)) >= 0
      && (int)sub_1800D7E80(a1 - 208, 2LL, 0LL, &v21) >= 0 )
    {
      sub_180105F74(v21, *v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  v6 = StrToID(L"ProperTreeHeaderExpand");
  *(_QWORD *)(a1 + 72) = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 208), v6);
  v7 = StrToID(L"ProperTreeHeaderCollapse");
  *(_QWORD *)(a1 + 80) = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 208), v7);
  v8 = 0LL;
  v9 = StrToID(L"ProperTreeHost");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 208), v9);
  v11 = Descendent;
  if ( Descendent )
  {
    v12 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 280LL))(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 80LL))(v12, qword_1806DA160) )
      v8 = v11;
  }
  *(_QWORD *)(a1 + 96) = v8;
  if ( v8 )
  {
    sub_1800D8414(v8, *v4);
    sub_180073EA0(*(_QWORD *)(a1 + 96) + 320LL, a2);
  }
  v13 = 0LL;
  v14 = StrToID(L"ProperTreeExpandoSizer");
  v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 208), v14);
  v16 = v15;
  if ( v15 )
  {
    v18 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v15 + 280LL))(v15);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 80LL))(v18, qword_1806DA378) )
      v13 = v16;
  }
  *(_QWORD *)(a1 + 88) = v13;
  if ( v13 && IUnknown_QueryService(a2, &SID_SCommDlgBrowser, &stru_1805F7790, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &v21);
    if ( (v21 & 2) != 0 )
    {
      v19 = *(DirectUI::HWNDHost **)(a1 + 96);
      if ( v19 )
        HWND = DirectUI::HWNDHost::GetHWND(v19);
      v20 = 76;
      sub_18006D4E0((__int64)HWND, (int *)&v20, 0LL);
      sub_1801010D4(*(_QWORD *)(a1 + 88), v20);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
