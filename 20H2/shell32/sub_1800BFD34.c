/*
 * XREFs of sub_1800BFD34 @ 0x1800BFD34
 * Callers:
 *     SHELL32_188 @ 0x1800BFD20 (SHELL32_188.c)
 * Callees:
 *     sub_1800BFEF8 @ 0x1800BFEF8 (sub_1800BFEF8.c)
 */

void sub_1800BFD34()
{
  HSZ StringHandleW; // rax
  int v1; // eax
  int v2; // ecx

  if ( !dword_1806D743C )
  {
    word_1806D7440 = GlobalAddAtomW(L"PROGMAN");
    if ( !DdeInitializeW(&idInst, sub_1800C5F70, 0x14000u, 0)
      && (hsz = DdeCreateStringHandleW(idInst, L"Progman", 1200),
          hsz1 = DdeCreateStringHandleW(idInst, L"Progman", 1200),
          qword_1806D7460 = DdeCreateStringHandleW(idInst, L"*", 1200),
          qword_1806D7458 = DdeCreateStringHandleW(idInst, L"Shell", 1200),
          qword_1806D7470 = DdeCreateStringHandleW(idInst, L"AppProperties", 1200),
          StringHandleW = DdeCreateStringHandleW(idInst, L"Folders", 1200),
          qword_1806D7468 = StringHandleW,
          hsz)
      && hsz1
      && qword_1806D7460
      && qword_1806D7458
      && qword_1806D7470
      && StringHandleW
      && DdeNameService(idInst, StringHandleW, 0LL, 1u) )
    {
      v1 = sub_1800BFEF8();
      v2 = dword_1806D743C;
      if ( v1 )
        v2 = 1;
      dword_1806D743C = v2;
    }
    else
    {
      v2 = dword_1806D743C;
    }
    if ( !v2 )
      sub_1804BBFE0();
  }
}
