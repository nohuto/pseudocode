/*
 * XREFs of tidy_global @ 0x180238860
 * Callers:
 *     <none>
 * Callees:
 *     _Deletegloballocale @ 0x180238818 (_Deletegloballocale.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1802388F0 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x180238980 (--1_Lockit@std@@QEAA@XZ.c)
 */

void tidy_global(void)
{
  char v0; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v0, 0);
  Deletegloballocale(&qword_180398418);
  qword_180398418 = 0LL;
  std::_Lockit::~_Lockit((std::_Lockit *)&v0);
}
