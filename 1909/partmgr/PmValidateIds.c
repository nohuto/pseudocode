/*
 * XREFs of PmValidateIds @ 0x1C001BC08
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002F74 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x1C0003FA8 (-PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_.c)
 *     PmRemoveIds @ 0x1C0004070 (PmRemoveIds.c)
 *     PmSetDiskAttributes @ 0x1C0008BCC (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     memset @ 0x1C000B480 (memset.c)
 *     PmUpdateIds @ 0x1C0026C40 (PmUpdateIds.c)
 */

__int64 __fastcall PmValidateIds(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int updated; // ebx
  int v5; // r8d
  unsigned __int8 v7[4]; // [rsp+20h] [rbp-40h] BYREF
  int v8; // [rsp+24h] [rbp-3Ch] BYREF
  _QWORD v9[5]; // [rsp+28h] [rbp-38h] BYREF

  memset(v9, 0, sizeof(v9));
  v8 = 0;
  updated = 0;
  v7[0] = 0;
  PmRemoveIds((__int64)a1);
  if ( (*((_BYTE *)a1 + 512) & 1) == 0 )
  {
    while ( 1 )
    {
      updated = PmCheckIds(a1, a2, v7, (enum _DISK_OFFLINE_REASON *)&v8);
      if ( updated < 0 )
        return (unsigned int)updated;
      v5 = v8;
      if ( v8 )
        break;
      if ( v7[0] )
      {
        updated = PmUpdateIds(a1, a2);
        if ( updated >= 0 )
          continue;
      }
      return (unsigned int)updated;
    }
    if ( v8 == 2 )
    {
      v9[1] = 3LL;
      v9[2] = 3LL;
      goto LABEL_13;
    }
    if ( v8 == 4 && (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL) - 15) > 1 )
    {
      v9[1] = 1LL;
      v9[2] = 1LL;
LABEL_13:
      *((_BYTE *)a1 + 588) = 0;
      LODWORD(v9[0]) = 40;
      BYTE4(v9[0]) = 0;
      return (unsigned int)PmSetDiskAttributes((__int64)a1, (__int64)v9, v5);
    }
  }
  return (unsigned int)updated;
}
