/*
 * XREFs of ??_ECSearchHistoryString@@QAEPAXI@Z @ 0x69CAC22F
 * Callers:
 *     ??1?$CAutoArrayMemPtr@VCSearchHistoryString@@@@QAE@XZ @ 0x69CAC11F (--1-$CAutoArrayMemPtr@VCSearchHistoryString@@@@QAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

char *__thiscall CSearchHistoryString::`vector deleting destructor'(CSearchHistoryString *this, unsigned int a2)
{
  char *v2; // esi

  v2 = (char *)this - 4;
  `eh vector destructor iterator'(
    (char *)this,
    0xCu,
    *((_DWORD *)this - 1),
    (void (__thiscall *)(void *))CSearchHistoryString::~CSearchHistoryString);
  operator delete[](v2);
  return v2;
}
