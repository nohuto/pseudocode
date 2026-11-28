/*
 * XREFs of sub_18040AA70 @ 0x18040AA70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18040AD90 @ 0x18040AD90 (sub_18040AD90.c)
 *     sub_180418498 @ 0x180418498 (sub_180418498.c)
 */

void __fastcall sub_18040AA70(DirectUI::Element *a1, __int64 a2)
{
  __int64 v4; // rcx
  RECT rc; // [rsp+20h] [rbp-28h] BYREF

  if ( !*(_DWORD *)(a2 + 16) && !*(_DWORD *)(a2 + 20) )
  {
    v4 = *((_QWORD *)a1 + 32);
    if ( v4 )
    {
      sub_180418498(v4, a2, &rc);
      if ( PtInRect(&rc, *(POINT *)(a2 + 32)) )
        sub_18040AD90(a1, 5LL, 0LL);
    }
  }
  DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
