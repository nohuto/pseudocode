/*
 * XREFs of NtfsFillKSRDataOnShutdown @ 0x1C02520DC
 * Callers:
 *     NtfsShutdownVolume @ 0x1C0252524 (NtfsShutdownVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFillKSRDataOnShutdown(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 v3; // rdi
  __int64 v4; // r8
  unsigned __int16 v5; // bx
  __int64 v6; // r10
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // cx
  unsigned int v9; // r11d
  __int64 v10; // rax
  __int64 v11; // rdx

  v1 = a1[68];
  if ( v1 )
  {
    *(_DWORD *)v1 = 1;
    v3 = 2LL;
    *(_QWORD *)(v1 + 8) = a1[37];
    *(_QWORD *)(v1 + 16) = a1[38];
    *(_QWORD *)(v1 + 24) = a1[186];
    *(_QWORD *)(v1 + 32) = a1[187];
    *(_QWORD *)(v1 + 40) = a1[621];
    v4 = v1 + 48;
    while ( 1 )
    {
      v5 = 0;
      if ( *(_DWORD *)v4 == 1 )
        break;
      if ( *(_DWORD *)v4 == 2 )
      {
        v6 = a1[67];
        goto LABEL_7;
      }
LABEL_18:
      v4 += *(unsigned int *)(v4 + 8);
      if ( !--v3 )
      {
        IoUnregisterPlugPlayNotificationEx(NotificationEntry);
        return;
      }
    }
    v6 = a1[66];
LABEL_7:
    if ( v6 )
    {
      v7 = *(_WORD *)(v6 + 150);
      if ( v7 )
      {
        v8 = *(_WORD *)(v4 + 4);
        if ( v8 > v7 )
        {
          *(_WORD *)(v4 + 4) = v7;
          v8 = v7;
        }
        if ( v8 )
        {
          v9 = 0;
          do
          {
            v10 = *(_QWORD *)(v6 + 96);
            if ( *(_QWORD *)(v10 + 24LL * v9 + 8) )
            {
              v11 = 2LL * v5++;
              *(_QWORD *)(v4 + 8 * v11 + 16) = *(_QWORD *)(v10 + 24LL * v9);
              *(_QWORD *)(v4 + 8 * v11 + 24) = *(_QWORD *)(*(_QWORD *)(v6 + 96) + 24LL * v9 + 8);
            }
            ++v9;
          }
          while ( v9 < *(unsigned __int16 *)(v4 + 4) );
          *(_WORD *)(v4 + 4) = v5;
          if ( v5 )
            *(_WORD *)(v4 + 6) |= 1u;
        }
      }
    }
    goto LABEL_18;
  }
}
