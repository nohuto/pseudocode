/*
 * XREFs of PmValidateIds @ 0x1C001A478
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0001214 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     PmSetDiskAttributes @ 0x1C0007F84 (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     memset @ 0x1C000A640 (memset.c)
 *     PmCheckIds @ 0x1C001A530 (PmCheckIds.c)
 *     PmRemoveIds @ 0x1C001A5DC (PmRemoveIds.c)
 *     PmUpdateIds @ 0x1C0024834 (PmUpdateIds.c)
 */

__int64 __fastcall PmValidateIds(struct _DEVICE_EXTENSION *a1, __int64 a2)
{
  int updated; // ebx
  __int64 v5; // r14
  int v6; // r8d
  _BYTE v8[4]; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+24h] [rbp-3Ch] BYREF
  _QWORD v10[5]; // [rsp+28h] [rbp-38h] BYREF

  memset(v10, 0, sizeof(v10));
  updated = 0;
  v9 = 0;
  v8[0] = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  PmRemoveIds(a1);
  if ( (*((_DWORD *)a1 + 132) & 1) == 0 )
  {
    do
    {
      updated = PmCheckIds(a1, a2, v8, &v9);
      if ( updated < 0 )
        return (unsigned int)updated;
      v6 = v9;
      if ( v9 )
      {
        if ( v9 == 2 )
        {
          v10[1] = 3LL;
          v10[2] = 3LL;
          goto LABEL_14;
        }
        if ( v9 != 4 )
          return (unsigned int)updated;
        if ( *(_DWORD *)(v5 + 172) != 1 )
        {
          v10[1] = 1LL;
          v10[2] = 1LL;
LABEL_14:
          *((_BYTE *)a1 + 604) = 0;
          LODWORD(v10[0]) = 40;
          BYTE4(v10[0]) = 0;
          return (unsigned int)PmSetDiskAttributes((__int64)a1, (__int64)v10, v6);
        }
        v9 = 0;
      }
      else if ( !v8[0] )
      {
        return (unsigned int)updated;
      }
      updated = PmUpdateIds(a1);
    }
    while ( updated >= 0 );
  }
  return (unsigned int)updated;
}
