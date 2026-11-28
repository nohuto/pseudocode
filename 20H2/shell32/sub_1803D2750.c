/*
 * XREFs of sub_1803D2750 @ 0x1803D2750
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_1803D61D4 @ 0x1803D61D4 (sub_1803D61D4.c)
 *     sub_1803D85D4 @ 0x1803D85D4 (sub_1803D85D4.c)
 *     sub_1803D8850 @ 0x1803D8850 (sub_1803D8850.c)
 */

void __fastcall sub_1803D2750(DirectUI::HWNDElement *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v6 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_180021BE4(a2 + 1, &v6) )
    {
      v4 = *a2;
      if ( *((_QWORD *)a1 + 43) == *a2 )
      {
        v5 = 1LL;
LABEL_7:
        sub_1803D61D4(a1, v5, 1LL);
        goto LABEL_12;
      }
      if ( *((_QWORD *)a1 + 44) == v4 )
      {
        v5 = 0LL;
        goto LABEL_7;
      }
      if ( *((_QWORD *)a1 + 41) == v4 )
      {
        sub_1803D85D4(a1);
      }
      else if ( *((_QWORD *)a1 + 42) == v4 )
      {
        sub_1803D8850(a1);
      }
    }
  }
LABEL_12:
  DirectUI::HWNDElement::OnEvent(a1, (struct DirectUI::Event *)a2);
}
