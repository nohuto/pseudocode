/*
 * XREFs of PmControlDeviceControl @ 0x1C000DEBC
 * Callers:
 *     PmLegacyDeviceControl @ 0x1C0002910 (PmLegacyDeviceControl.c)
 * Callees:
 *     PmIoctlGetSanSettings @ 0x1C0023FB8 (PmIoctlGetSanSettings.c)
 *     PmIoctlSetSanSettings @ 0x1C0024C88 (PmIoctlSetSanSettings.c)
 */

__int64 __fastcall PmControlDeviceControl(__int64 a1, __int64 a2)
{
  int v3; // edx
  unsigned int v4; // edi
  unsigned int SanSettings; // eax

  *(_QWORD *)(a2 + 56) = 0LL;
  v3 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL);
  if ( v3 == 475648 )
  {
    SanSettings = PmIoctlGetSanSettings(a1, a2);
    goto LABEL_6;
  }
  if ( v3 == 508420 )
  {
    SanSettings = PmIoctlSetSanSettings(a1, a2);
LABEL_6:
    v4 = SanSettings;
    goto LABEL_7;
  }
  v4 = -1073741808;
LABEL_7:
  *(_DWORD *)(a2 + 48) = v4;
  IofCompleteRequest((PIRP)a2, 0);
  return v4;
}
