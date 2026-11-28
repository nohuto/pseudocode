/*
 * XREFs of ?PmControlDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000D640
 * Callers:
 *     <none>
 * Callees:
 *     PmIoctlGetSanSettings @ 0x1C0024B6C (PmIoctlGetSanSettings.c)
 *     PmIoctlSetSanSettings @ 0x1C0025A3C (PmIoctlSetSanSettings.c)
 */

__int64 __fastcall PmControlDeviceControl(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  int v3; // edx
  unsigned int v4; // edi
  unsigned int SanSettings; // eax

  *((_QWORD *)a2 + 7) = 0LL;
  v3 = *(_DWORD *)(*((_QWORD *)a2 + 23) + 24LL);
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
  *((_DWORD *)a2 + 12) = v4;
  IofCompleteRequest(a2, 0);
  return v4;
}
