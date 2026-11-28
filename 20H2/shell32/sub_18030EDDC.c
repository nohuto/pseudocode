/*
 * XREFs of sub_18030EDDC @ 0x18030EDDC
 * Callers:
 *     sub_18031447C @ 0x18031447C (sub_18031447C.c)
 *     sub_180317CA4 @ 0x180317CA4 (sub_180317CA4.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030A724 @ 0x18030A724 (sub_18030A724.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18030EDDC(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  _DWORD *Children; // rax
  _DWORD *v5; // r14
  __int64 v6; // rbx
  _DWORD *v7; // rdi
  DirectUI::Element *v8; // rdi
  DirectUI::Value *v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 392;
  sub_18030A724(a1 + 392);
  v9 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a2, &v9);
  v5 = Children;
  if ( Children )
  {
    LODWORD(v6) = *Children & 0xFFFFFFF;
    if ( (_DWORD)v6 )
    {
      while ( 1 )
      {
        v7 = (*v5 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v5 + 1) : v5 + 2;
        v6 = (unsigned int)(v6 - 1);
        v8 = *(DirectUI::Element **)&v7[2 * v6];
        if ( v8 )
        {
          if ( DirectUI::Element::GetLayoutPos(v8) != -3
            && DirectUI::Element::GetVisible(v8)
            && (DirectUI::Element::GetActive(v8) & 2) != 0 )
          {
            break;
          }
        }
        if ( !(_DWORD)v6 )
          goto LABEL_14;
      }
      sub_18030A724(v3);
      *(_QWORD *)(v3 + 8) = v8;
      if ( (int)DirectUI::Element::AddListener(v8, (struct DirectUI::IElementListener *)v3) < 0 )
        *(_QWORD *)(v3 + 8) = 0LL;
    }
  }
LABEL_14:
  sub_1800C5FE4(&v9);
}
