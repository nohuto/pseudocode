/*
 * XREFs of StRtlFindBestStorageDeviceId @ 0x1C00064BC
 * Callers:
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E9FC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmSetSnapshotInfo @ 0x1C0024F0C (PmSetSnapshotInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StRtlFindBestStorageDeviceId(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 i; // rdi
  int v5; // ecx
  int v6; // r9d
  int v7; // ebx
  unsigned int v8; // r10d
  _DWORD *v9; // rax
  int v11; // r10d
  unsigned int v12; // ecx
  const char *v13; // rax

  v1 = *(_DWORD *)(a1 + 8);
  v2 = a1 + 12;
  v3 = 0LL;
  if ( v1 )
  {
    for ( i = v1; i; --i )
    {
      v5 = *(_DWORD *)(v2 + 12);
      if ( (v5 & 0xFFFFFFFD) == 0 )
      {
        v6 = *(_DWORD *)(v2 + 4);
        if ( (unsigned int)(v6 - 1) <= 2 || v6 == 8 )
        {
          if ( !v3 )
            goto LABEL_13;
          v7 = *(_DWORD *)(v3 + 12);
          if ( v5 != v7 )
          {
            v8 = 0;
            v9 = &unk_1C0010E60;
            while ( v7 != *v9 )
            {
              if ( v5 == *v9 )
                goto LABEL_13;
              ++v8;
              ++v9;
              if ( v8 >= 2 )
                goto LABEL_16;
            }
            goto LABEL_9;
          }
LABEL_16:
          v11 = *(_DWORD *)(v3 + 4);
          if ( v6 != v11 )
          {
            v12 = 0;
            v13 = "\b";
            while ( v11 != *(_DWORD *)v13 )
            {
              if ( v6 == *(_DWORD *)v13 )
                goto LABEL_13;
              ++v12;
              v13 += 4;
              if ( v12 >= 4 )
                goto LABEL_21;
            }
            goto LABEL_9;
          }
LABEL_21:
          if ( *(_WORD *)(v2 + 8) > *(_WORD *)(v3 + 8) )
LABEL_13:
            v3 = v2;
        }
      }
LABEL_9:
      v2 += *(unsigned __int16 *)(v2 + 10);
    }
  }
  return v3;
}
