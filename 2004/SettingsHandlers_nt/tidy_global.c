/*
 * XREFs of tidy_global @ 0x18023A0E0
 * Callers:
 *     <none>
 * Callees:
 *     _Deletegloballocale @ 0x18023A098 (_Deletegloballocale.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18023A170 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18023A200 (--1_Lockit@std@@QEAA@XZ.c)
 */

void tidy_global(void)
{
  char v0; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v0, 0);
  Deletegloballocale(&qword_1803994D8);
  qword_1803994D8 = 0LL;
  std::_Lockit::~_Lockit((std::_Lockit *)&v0);
}
