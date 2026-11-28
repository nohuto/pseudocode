/*
 * XREFs of ?PmCheckIdsMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x1C001BE20
 * Callers:
 *     ?PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x1C0003FA8 (-PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_.c)
 * Callees:
 *     memset @ 0x1C000B480 (memset.c)
 *     ?PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z @ 0x1C0026430 (-PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z.c)
 */

__int64 __fastcall PmCheckIdsMbr(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        unsigned __int8 *a3,
        enum _DISK_OFFLINE_REASON *a4)
{
  int IsRedundantPath; // ebx
  __int64 v8; // r15
  DWORD Signature; // eax
  struct _DEVICE_EXTENSION **v11; // rax
  struct _DEVICE_EXTENSION *inserted; // rax
  struct _DEVICE_EXTENSION **v13; // rdx
  _DWORD Buffer[22]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int8 v16; // [rsp+88h] [rbp+10h] BYREF
  BOOLEAN NewElement; // [rsp+90h] [rbp+18h] BYREF

  v16 = 0;
  NewElement = 0;
  IsRedundantPath = 0;
  v8 = *((_QWORD *)PmControlObject + 8);
  memset(Buffer, 0, 0x28uLL);
  *(_DWORD *)a4 = 0;
  Signature = a2->Mbr.Signature;
  *a3 = 0;
  if ( Signature )
  {
    Buffer[6] = Signature;
    v11 = (struct _DEVICE_EXTENSION **)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v8 + 192), Buffer);
    if ( v11 )
    {
      IsRedundantPath = PmIsRedundantPath(a1, v11[2], &v16);
      if ( IsRedundantPath >= 0 )
        *(_DWORD *)a4 = v16 != 0 ? 2 : 4;
    }
    else
    {
      Buffer[6] = a2->Mbr.Signature;
      inserted = (struct _DEVICE_EXTENSION *)RtlInsertElementGenericTableAvl(
                                               (PRTL_AVL_TABLE)(v8 + 192),
                                               Buffer,
                                               0x28u,
                                               &NewElement);
      if ( inserted )
      {
        v13 = (struct _DEVICE_EXTENSION **)*((_QWORD *)a1 + 76);
        if ( *v13 != (struct _DEVICE_EXTENSION *)((char *)a1 + 600) )
          __fastfail(3u);
        *(_QWORD *)inserted = (char *)a1 + 600;
        *((_QWORD *)inserted + 1) = v13;
        *v13 = inserted;
        *((_QWORD *)a1 + 76) = inserted;
        *((_QWORD *)inserted + 2) = a1;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    *a3 = 1;
  }
  return (unsigned int)IsRedundantPath;
}
