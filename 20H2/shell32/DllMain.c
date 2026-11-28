/*
 * XREFs of DllMain @ 0x1801203FC
 * Callers:
 *     ?dllmain_dispatch@@YAHQEAUHINSTANCE__@@KQEAX@Z @ 0x180111500 (-dllmain_dispatch@@YAHQEAUHINSTANCE__@@KQEAX@Z.c)
 * Callees:
 *     sub_1800A0214 @ 0x1800A0214 (sub_1800A0214.c)
 *     sub_1800A0950 @ 0x1800A0950 (sub_1800A0950.c)
 *     sub_1800A3A90 @ 0x1800A3A90 (sub_1800A3A90.c)
 *     sub_1800A4E2C @ 0x1800A4E2C (sub_1800A4E2C.c)
 *     sub_1800A64F4 @ 0x1800A64F4 (sub_1800A64F4.c)
 *     sub_1800A66A4 @ 0x1800A66A4 (sub_1800A66A4.c)
 *     _cfltcvt_init_1 @ 0x1802561B4 (_cfltcvt_init_1.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v5; // edi

  v5 = 1;
  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      sub_1800A66A4();
      cfltcvt_init_1();
      off_1806D3008 = &qword_1806D7D00;
      sub_1800A3A90();
      DisableThreadLibraryCalls(hinstDLL);
      v5 = sub_1800A4E2C(hinstDLL);
    }
  }
  else
  {
    dword_1806D6928 = lpvReserved != 0LL;
    byte_1806D6848 = lpvReserved != 0LL;
    sub_1800A0214((__int64)hinstDLL, *(__int64 *)&fdwReason);
    sub_1800A64F4();
  }
  sub_1800A0950((__int64)hinstDLL, fdwReason);
  return v5;
}
