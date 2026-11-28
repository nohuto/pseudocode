/*
 * XREFs of sub_1800F2CF0 @ 0x1800F2CF0
 * Callers:
 *     sub_1800F1A2C @ 0x1800F1A2C (sub_1800F1A2C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800368A8 @ 0x1800368A8 (sub_1800368A8.c)
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     sub_1800A7C34 @ 0x1800A7C34 (sub_1800A7C34.c)
 *     sub_1800C5A20 @ 0x1800C5A20 (sub_1800C5A20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int16 __fastcall sub_1800F2CF0(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rbx
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF
  HICON v9; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF

  LOWORD(Descendent) = FindAtomW(L"ActionButtonIcon");
  if ( (_WORD)Descendent )
  {
    v5 = StrToID(L"ActionButtonIcon");
    Descendent = DirectUI::Element::FindDescendent(a1, v5);
    v6 = Descendent;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( a2 == -1 )
    {
      LOWORD(Descendent) = DirectUI::Element::SetWidth(v6, 0);
    }
    else
    {
      sub_18006DE60((__int64)v6, (__int64 *)&v9);
      sub_1800A7C34((__int64)v9, 0x31u, (int *)&v8);
      v10 = 0LL;
      sub_18001D3AC(&v10);
      if ( (int)sub_1800368A8(v8, 1, 1, 4, (__int64)&stru_1805F3270, &v10) >= 0
        && (*(int (__fastcall **)(__int64, _QWORD, _QWORD, HICON *))(*(_QWORD *)v10 + 80LL))(v10, a2, 0LL, &v9) >= 0 )
      {
        sub_1800C5A20(v6, v9, 0);
      }
      LOWORD(Descendent) = sub_18001D3AC(&v10);
    }
  }
  return (__int16)Descendent;
}
