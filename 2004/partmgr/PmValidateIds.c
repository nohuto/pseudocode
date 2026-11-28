/*
 * XREFs of PmValidateIds @ 0x1C001C838
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00017B4 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x1C0002734 (-PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_.c)
 *     PmRemoveIds @ 0x1C00027FC (PmRemoveIds.c)
 *     PmSetDiskAttributes @ 0x1C00098DC (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C000B8C0 (__security_check_cookie.c)
 *     PmUpdateIds @ 0x1C00278C8 (PmUpdateIds.c)
 */

__int64 __fastcall PmValidateIds(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int updated; // ebx
  int v5; // r8d
  unsigned __int8 v7[4]; // [rsp+20h] [rbp-40h] BYREF
  int v8; // [rsp+24h] [rbp-3Ch] BYREF
  __int128 v9; // [rsp+28h] [rbp-38h] BYREF
  __int128 v10; // [rsp+38h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-18h]

  v8 = 0;
  v9 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v7[0] = 0;
  updated = 0;
  PmRemoveIds((__int64)a1);
  if ( (*((_BYTE *)a1 + 528) & 1) == 0 )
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
      *((_QWORD *)&v9 + 1) = 3LL;
      *(_QWORD *)&v10 = 3LL;
      goto LABEL_13;
    }
    if ( v8 == 4 && (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL) - 15) > 1 )
    {
      *((_QWORD *)&v9 + 1) = 1LL;
      *(_QWORD *)&v10 = 1LL;
LABEL_13:
      *((_BYTE *)a1 + 604) = 0;
      LODWORD(v9) = 40;
      BYTE4(v9) = 0;
      return (unsigned int)PmSetDiskAttributes((__int64)a1, (__int64)&v9, v5);
    }
  }
  return (unsigned int)updated;
}
