/*
 * XREFs of tidy_global @ 0x18023C800
 * Callers:
 *     <none>
 * Callees:
 *     _Deletegloballocale @ 0x18023C7B8 (_Deletegloballocale.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18023C890 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18023C920 (--1_Lockit@std@@QEAA@XZ.c)
 */

void tidy_global(void)
{
  char v0; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v0, 0);
  Deletegloballocale(&qword_18039E618);
  qword_18039E618 = 0LL;
  std::_Lockit::~_Lockit((std::_Lockit *)&v0);
}
