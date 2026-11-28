/*
 * XREFs of sub_180315B70 @ 0x180315B70
 * Callers:
 *     sub_180313510 @ 0x180313510 (sub_180313510.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180452D24 @ 0x180452D24 (sub_180452D24.c)
 */

int __fastcall sub_180315B70(_QWORD *a1)
{
  DirectUI::Element *v1; // rbx
  bool v3; // di
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rsi
  bool KeyWithin; // al
  DirectUI::Element *v7; // rbx
  bool v8; // r15
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // r14
  bool v11; // r12
  unsigned __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int result; // eax
  char v17; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v18[3]; // [rsp+21h] [rbp-37h] BYREF
  int v19; // [rsp+24h] [rbp-34h] BYREF

  v1 = (DirectUI::Element *)a1[29];
  v3 = 0;
  v4 = StrToID(L"eltDisplayModeBtnFocusHolder");
  Descendent = DirectUI::Element::FindDescendent(v1, v4);
  KeyWithin = DirectUI::Element::GetKeyWithin(Descendent);
  v7 = (DirectUI::Element *)a1[29];
  v8 = KeyWithin;
  v9 = StrToID(L"eltDisplayModeBtn");
  v10 = DirectUI::Element::FindDescendent(v7, v9);
  v11 = DirectUI::Element::GetKeyWithin(v10);
  v12 = 0LL;
  do
  {
    if ( v12 >= a1[19] )
      break;
    v13 = a1[18];
    v17 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v13 + 8 * v12) + 120LL))(*(_QWORD *)(v13 + 8 * v12), &v19) >= 0 )
    {
      v14 = *(_QWORD *)(a1[18] + 8 * v12);
      if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 208LL))(v14, &v17) >= 0 )
      {
        if ( v17 )
        {
          if ( v19 != 2 )
          {
            v15 = *(_QWORD *)(a1[18] + 8 * v12);
            if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15 + 272LL))(v15, v18) >= 0 && !v18[0] )
              v3 = 1;
          }
        }
      }
    }
    ++v12;
  }
  while ( !v3 );
  result = DirectUI::Element::SetEnabled(v10, v3);
  if ( v3 )
  {
    if ( v8 )
    {
      sub_180452D24(0LL, v10);
      return DirectUI::Element::SetEnabled(Descendent, 0);
    }
  }
  else if ( v11 )
  {
    DirectUI::Element::SetEnabled(Descendent, 1);
    return sub_180452D24(0LL, Descendent);
  }
  return result;
}
