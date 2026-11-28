/*
 * XREFs of ??_EANCHORED_ICON_FOR_MOVE@@QAEPAXI@Z @ 0x69C01380
 * Callers:
 *     _lambda_064691d2266029e49aca25a23bd456af_::operator() @ 0x6999A474 (_lambda_064691d2266029e49aca25a23bd456af_--operator().c)
 *     ??1?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@QAE@XZ @ 0x69C00E82 (--1-$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U-$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

char *__thiscall ANCHORED_ICON_FOR_MOVE::`vector deleting destructor'(ANCHORED_ICON_FOR_MOVE *this, unsigned int a2)
{
  char *v2; // esi

  v2 = (char *)this - 4;
  `eh vector destructor iterator'(
    (char *)this,
    0x18u,
    *((_DWORD *)this - 1),
    (void (__thiscall *)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
  operator delete[](v2);
  return v2;
}
