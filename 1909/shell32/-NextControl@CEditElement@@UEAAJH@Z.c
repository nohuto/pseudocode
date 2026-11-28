/*
 * XREFs of ?NextControl@CEditElement@@UEAAJH@Z @ 0x1803F4790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CEditElement::NextControl(CEditElement *this, int a2)
{
  _BYTE v5[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v6[4]; // [rsp+28h] [rbp-40h] BYREF
  int v7; // [rsp+48h] [rbp-20h]
  char v8; // [rsp+4Ch] [rbp-1Ch]

  v6[1] = *(_QWORD *)DirectUI::Element::KeyboardNavigate(v5);
  v6[0] = (char *)this - 320;
  v7 = a2 != 0 ? 11 : 9;
  v8 = 1;
  DirectUI::Element::FireEvent((CEditElement *)((char *)this - 320), (struct DirectUI::Event *)v6, 1, 0);
  return 0LL;
}
