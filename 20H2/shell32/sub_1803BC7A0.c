/*
 * XREFs of sub_1803BC7A0 @ 0x1803BC7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803BF26C @ 0x1803BF26C (sub_1803BF26C.c)
 */

void __fastcall sub_1803BC7A0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rbp
  struct DirectUI::Element *v8; // rdx
  DirectUI::Button *v9; // rdi
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  _BYTE v12[16]; // [rsp+30h] [rbp-48h] BYREF

  if ( FindAtomW(L"SplitMenuButton") )
  {
    v6 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( !*(_DWORD *)(a2 + 16)
    && *(_DWORD *)(a2 + 20) == 1
    && *(_DWORD *)(a2 + 12) == 1
    && *(struct DirectUI::Element **)a2 == Descendent )
  {
    if ( *(_BYTE *)(a2 + 40) != 1 )
      goto LABEL_31;
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v4, &stru_180621A30, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
    *(_DWORD *)(a1 + 264) = 1;
    v8 = *(struct DirectUI::Element **)a2;
    goto LABEL_28;
  }
  if ( *(_DWORD *)(a2 + 12) || *(_DWORD *)(a2 + 16) != 1 )
    goto LABEL_31;
  if ( *(_WORD *)(a2 + 32) == 32 || *(_WORD *)(a2 + 32) == 13 )
  {
    v10 = StrToID(L"ActionButton");
    v9 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v10);
  }
  else
  {
    if ( *(_WORD *)(a2 + 32) != 40 )
      goto LABEL_31;
    v9 = Descendent;
  }
  if ( v9 )
  {
    if ( !*(_DWORD *)(a2 + 20) )
    {
      *(_QWORD *)(a1 + 256) = v9;
      DirectUI::Button::SetPressed(v9, 1);
LABEL_30:
      *(_BYTE *)(a2 + 8) = 1;
      goto LABEL_31;
    }
    if ( *(_DWORD *)(a2 + 20) != 1 || v9 != *(DirectUI::Button **)(a1 + 256) )
      goto LABEL_31;
    if ( v9 != Descendent )
    {
      DirectUI::Button::SetPressed(v9, 0);
      (*(void (__fastcall **)(DirectUI::Button *))(*(_QWORD *)v9 + 296LL))(v9);
      goto LABEL_30;
    }
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v4, &stru_180621A30, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
    *(_DWORD *)(a1 + 264) = 1;
    v11 = StrToID(L"SplitMenuButton");
    v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
LABEL_28:
    sub_1803BF26C(a1, v8);
    goto LABEL_30;
  }
LABEL_31:
  if ( !*(_BYTE *)(a2 + 8) )
    DirectUI::Element::OnInput((DirectUI::Element *)a1, (struct DirectUI::InputEvent *)a2);
}
