/*
 * XREFs of sub_180419708 @ 0x180419708
 * Callers:
 *     sub_180418CD0 @ 0x180418CD0 (sub_180418CD0.c)
 *     sub_180418D00 @ 0x180418D00 (sub_180418D00.c)
 *     sub_180419390 @ 0x180419390 (sub_180419390.c)
 *     sub_1804193E0 @ 0x1804193E0 (sub_1804193E0.c)
 *     sub_1804195C0 @ 0x1804195C0 (sub_1804195C0.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

void __fastcall sub_180419708(DirectUI::Element *a1, int a2, const WCHAR *a3)
{
  char *v6; // rax
  __int64 v7; // rdx
  struct DirectUI::Event *v8; // rbx
  void *v9; // rcx
  char **v10; // rax
  unsigned __int64 v11; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  if ( !*((_BYTE *)a1 + 424) )
  {
    v6 = (char *)sub_180099B30(0x30uLL);
    v8 = (struct DirectUI::Event *)v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 1) = 0LL;
      *(_QWORD *)v6 = a1;
      v9 = off_1806D45D8;
      *((_QWORD *)v6 + 1) = off_1806D45D8;
      *((_DWORD *)v6 + 8) = a2;
      v10 = (char **)(v6 + 40);
      if ( a3 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( a3[v11] );
        sub_180062A10((__int64)v9, v7, a3, v11, v12, v10);
      }
      else
      {
        *v10 = 0LL;
      }
      DirectUI::Element::_PostEvent(a1, v8, 33784);
    }
  }
}
