/*
 * XREFs of sub_180306460 @ 0x180306460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180304A44 @ 0x180304A44 (sub_180304A44.c)
 *     sub_180304D08 @ 0x180304D08 (sub_180304D08.c)
 *     sub_180306590 @ 0x180306590 (sub_180306590.c)
 *     sub_1803196D8 @ 0x1803196D8 (sub_1803196D8.c)
 */

void __fastcall sub_180306460(DirectUI::Element *a1, __int64 *a2)
{
  int v4; // eax
  DirectUI::Element *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // esi
  int v10; // esi
  __int64 (__fastcall *v11)(char *); // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h] BYREF
  void *v13; // [rsp+30h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-20h]

  if ( *((_DWORD *)a2 + 5)
    || (v11 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, !sub_180021BE4(a2 + 1, &v11)) )
  {
    sub_180306590(a1, a2);
  }
  else
  {
    v4 = sub_180304D08(a1);
    v12 = *a2;
    v5 = a1;
    if ( v4 == 3 )
    {
      v13 = off_1806D43B8;
    }
    else
    {
      v13 = off_1806D43B0;
      v6 = (unsigned int)sub_180304A44(a1);
      v7 = sub_1803196D8(1LL, v6);
      v8 = *((_QWORD *)a1 + 29);
      v9 = v6 - 4;
      if ( v9 )
      {
        v10 = v9 - 5;
        if ( v10 )
        {
          if ( v10 == 1 )
            *(_DWORD *)(v8 + 16) = 2;
        }
        else
        {
          *(_DWORD *)(v8 + 16) = 1;
        }
      }
      else
      {
        *(_DWORD *)(v8 + 16) = 0;
      }
      v14 = v7;
      v5 = a1;
    }
    DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)&v12, 1, 0);
    *((_BYTE *)a2 + 16) = 1;
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
  }
}
