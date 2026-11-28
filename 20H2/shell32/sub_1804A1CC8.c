/*
 * XREFs of sub_1804A1CC8 @ 0x1804A1CC8
 * Callers:
 *     sub_1804A2290 @ 0x1804A2290 (sub_1804A2290.c)
 * Callees:
 *     sub_1800FCBF0 @ 0x1800FCBF0 (sub_1800FCBF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CC158 @ 0x1801CC158 (sub_1801CC158.c)
 *     sub_1801D3498 @ 0x1801D3498 (sub_1801D3498.c)
 */

BOOLEAN __fastcall sub_1804A1CC8(__int64 a1, HWND a2)
{
  HWND *v2; // rax
  unsigned int v5; // ebx
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // r14
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // rbx
  DirectUI::Element *v13; // rsi
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rbp
  DirectUI::Element *v16; // rcx
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::CCBase *v19; // rbx
  _WORD v21[264]; // [rsp+20h] [rbp-248h] BYREF

  v2 = *(HWND **)(a1 + 112);
  *(_QWORD *)(a1 + 88) = a2;
  if ( v2 )
    *v2 = a2;
  if ( !GetWindowLongPtrW(a2, -21) )
    SetWindowLongPtrW(a2, -21, *(unsigned __int16 *)(a1 + 16) | 0x7F1C0000LL);
  v5 = *(_DWORD *)(a1 + 16);
  *(_WORD *)(a1 + 36) = 0;
  if ( (int)sub_1800FCBF0(v5, v21) >= 0 )
    sub_1801D3498((__int64)v21, v5, (_WORD *)(a1 + 36));
  v6 = *(DirectUI::Element **)(a1 + 24);
  v7 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v6, v7);
  DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)(a1 + 36));
  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
  v9 = *(DirectUI::Element **)(a1 + 24);
  v10 = StrToID(L"udf");
  v11 = DirectUI::Element::FindDescendent(v9, v10);
  v12 = *(DirectUI::Element **)(a1 + 24);
  v13 = v11;
  v14 = StrToID(L"mastered");
  v15 = DirectUI::Element::FindDescendent(v12, v14);
  if ( !*(_DWORD *)(a1 + 72) )
  {
    DirectUI::Element::SetSelected(v13, 0);
    DirectUI::Element::SetEnabled(v13, 0);
  }
  if ( !*(_DWORD *)(a1 + 76) )
  {
    DirectUI::Element::SetSelected(v15, 0);
    DirectUI::Element::SetEnabled(v15, 0);
  }
  if ( *(_DWORD *)(a1 + 72) )
  {
    if ( !*(_DWORD *)(a1 + 80) || !*(_DWORD *)(a1 + 76) )
    {
      v16 = v13;
LABEL_17:
      DirectUI::Element::SetSelected(v16, 1);
      goto LABEL_18;
    }
LABEL_16:
    DirectUI::Element::SetSelected(v13, 0);
    v16 = v15;
    goto LABEL_17;
  }
  if ( *(_DWORD *)(a1 + 76) )
    goto LABEL_16;
LABEL_18:
  v17 = *(DirectUI::Element **)(a1 + 24);
  v18 = StrToID(L"help");
  v19 = DirectUI::Element::FindDescendent(v17, v18);
  DirectUI::CCBase::SetNotifyHandler(
    v19,
    (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))sub_1804A2270,
    (void *)a1);
  *(_QWORD *)(a1 + 96) = (*(__int64 (__fastcall **)(DirectUI::CCBase *))(*(_QWORD *)v19 + 360LL))(v19);
  DirectUI::Element::AddListener(v13, (struct DirectUI::IElementListener *)a1);
  DirectUI::Element::AddListener(v15, (struct DirectUI::IElementListener *)a1);
  DirectUI::Element::AddListener(Descendent, (struct DirectUI::IElementListener *)a1);
  return sub_1801CC158(&stru_180622D50, 4317);
}
