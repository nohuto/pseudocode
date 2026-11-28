/*
 * XREFs of tidy_global @ 0x1800B15A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800B10D4 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800B1164 (--1_Lockit@std@@QEAA@XZ.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800B1558 (--1locale@std@@QEAA@XZ.c)
 */

void tidy_global(void)
{
  char v0; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v0, 0);
  std::locale::~locale((std::locale *)&qword_1805CF710);
  qword_1805CF710 = 0LL;
  std::_Lockit::~_Lockit((std::_Lockit *)&v0);
}
