/*
 * XREFs of ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180150CE4
 * Callers:
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x18002658C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18008674C (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008577C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall SHRegGetBOOL(HKEY a1, const WCHAR *a2, const WCHAR *a3, int *a4)
{
  return SHRegGetBOOLWithREGSAM(a1, a2, a3, 0, a4);
}
