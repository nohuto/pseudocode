/*
 * XREFs of PmIoctlDsm @ 0x1C001C730
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B90 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmIoctlRedirect @ 0x1C001C834 (PmIoctlRedirect.c)
 *     ?PmIoctlDsmConversionQuery@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001D7A0 (-PmIoctlDsmConversionQuery@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

__int64 __fastcall PmIoctlDsm(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r11
  unsigned int v5; // r9d
  _DWORD *v6; // rcx
  unsigned int v7; // ebx
  unsigned int v9; // edx
  unsigned int v10; // r8d
  bool v11; // zf
  unsigned int v12; // r9d
  bool v13; // cf

  v2 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 0x1C )
  {
    v7 = -1073741820;
    goto LABEL_20;
  }
  v6 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( v6[1] == -2147483620 )
  {
    v9 = v6[5];
    if ( (v6[2] & 1) != 0 )
    {
      if ( v9 )
        goto LABEL_22;
      v10 = v6[6];
      v9 = 0;
      v11 = v10 == 0;
    }
    else
    {
      if ( v9 < 0x1C )
        goto LABEL_22;
      if ( v9 > v5 )
        goto LABEL_22;
      if ( (v9 & 7) != 0 )
        goto LABEL_22;
      v10 = v6[6];
      if ( v10 < 0x10 || v10 > v5 - v9 || (v10 & 0xF) != 0 )
        goto LABEL_22;
      v11 = v10 == 16;
    }
    if ( v11 )
    {
      v12 = v6[3];
      v13 = v9 < v12;
      if ( v9 <= v12 )
      {
LABEL_17:
        if ( !v13 || v10 + v9 <= v12 )
        {
          if ( *(_DWORD *)(v2 + 8) < 0x38u )
            v7 = -1073741789;
          else
            v7 = PmIoctlDsmConversionQuery(a1, a2);
          goto LABEL_20;
        }
        goto LABEL_22;
      }
      if ( v12 + v6[4] <= v9 )
      {
        v13 = v9 < v12;
        goto LABEL_17;
      }
    }
LABEL_22:
    v7 = -1073741811;
LABEL_20:
    *((_DWORD *)a2 + 12) = v7;
    IofCompleteRequest(a2, 0);
    return v7;
  }
  return (unsigned int)PmIoctlRedirect(a1, a2);
}
