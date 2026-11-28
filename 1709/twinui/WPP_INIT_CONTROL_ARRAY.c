/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x1800AD3A4
 * Callers:
 *     DllMain @ 0x1800F647C (DllMain.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_INIT_CONTROL_ARRAY(WPP_PROJECT_CONTROL_BLOCK *Arr)
{
  qword_180631008 = 1LL;
  qword_180631000 = 0LL;
  *(_QWORD *)&WPP_MAIN_CB = &qword_180631018;
  qword_180631018 = (__int64)&qword_180631040;
  qword_180631040 = (__int64)&qword_180631068;
  qword_180631068 = (__int64)&qword_180631090;
  qword_180631090 = (__int64)&qword_1806310B8;
  qword_180631028 = 0LL;
  qword_180631030 = 1LL;
  qword_180631050 = 0LL;
  qword_180631058 = 1LL;
  qword_180631078 = 0LL;
  qword_180631080 = 1LL;
  qword_1806310A0 = 0LL;
  qword_1806310A8 = 1LL;
  qword_1806310C8 = 0LL;
  qword_1806310B8 = 0LL;
  qword_1806310D0 = 1LL;
}
