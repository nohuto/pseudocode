/*
 * XREFs of sub_1804644A0 @ 0x1804644A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180465720 @ 0x180465720 (sub_180465720.c)
 */

void __fastcall sub_1804644A0(DirectUI::Button *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[4]; // [rsp+28h] [rbp-40h] BYREF
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]
  int v10; // [rsp+50h] [rbp-18h]
  int v11; // [rsp+54h] [rbp-14h]

  if ( *(_DWORD *)(a2 + 12) || *(DirectUI::Button **)a2 != a1 )
  {
LABEL_10:
    if ( !*(_BYTE *)(a2 + 8) )
      DirectUI::Button::OnInput(a1, (struct DirectUI::InputEvent *)a2);
    return;
  }
  v4 = sub_180465720();
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 72LL))(v4, a2);
  if ( !*(_BYTE *)(a2 + 8) )
  {
    if ( *(_DWORD *)(a2 + 16) == 1 && !*(_DWORD *)(a2 + 20) && *(_WORD *)(a2 + 32) == 13 )
    {
      v5 = *(_QWORD *)DirectUI::Button::Click(v6);
      v9 = 0;
      v7[1] = v5;
      v7[0] = a1;
      v8 = 1;
      v10 = -1;
      v11 = -1;
      DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v7, 1, 0);
      *(_BYTE *)(a2 + 8) = 1;
    }
    goto LABEL_10;
  }
}
