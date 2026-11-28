/*
 * XREFs of ?GetRegValue@@YAXPEBG0KPEAK@Z @ 0x18004B230
 * Callers:
 *     ?RuntimeClassInitialize@COverrideScaling@@QEAAJXZ @ 0x18004B0CC (-RuntimeClassInitialize@COverrideScaling@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall GetRegValue(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned int a3, unsigned int *a4)
{
  if ( (int)SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\OverrideScaling",
              a2,
              a4) < 0 )
    *a4 = a3;
}
