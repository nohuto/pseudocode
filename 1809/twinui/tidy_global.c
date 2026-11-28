/*
 * XREFs of tidy_global @ 0x18009DBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18009D704 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18009D794 (--1_Lockit@std@@QEAA@XZ.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18009DB88 (--1locale@std@@QEAA@XZ.c)
 */

void tidy_global(void)
{
  char v0; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v0, 0);
  std::locale::~locale((std::locale *)&qword_1805A75E0);
  qword_1805A75E0 = 0LL;
  std::_Lockit::~_Lockit((std::_Lockit *)&v0);
}
