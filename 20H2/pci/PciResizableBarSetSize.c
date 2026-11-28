/*
 * XREFs of PciResizableBarSetSize @ 0x1C0010DF8
 * Callers:
 *     PciType0_SetResources @ 0x1C000CF40 (PciType0_SetResources.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciResizableBarSetSize(__int64 a1, unsigned int a2, struct _IO_RESOURCE_DESCRIPTOR *a3)
{
  __int64 v4; // rbx
  unsigned __int16 *v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rdi
  ULONGLONG v8; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // ebx
  unsigned int v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = 0;
  if ( ((a3->Type - 3) & 0xFB) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 200);
    if ( v4 )
    {
      v5 = (unsigned __int16 *)(v4 + 1816);
    }
    else
    {
      v5 = *(unsigned __int16 **)(a1 + 192);
      if ( v5 )
        v5 += 24;
    }
    if ( v5 )
    {
      v6 = a2;
      v7 = *(unsigned int *)&v5[2 * a2 + 2];
      if ( (_DWORD)v7 )
      {
        v8 = RtlIoDecodeMemIoResource(a3, 0LL, 0LL, 0LL);
        if ( ((v8 - 1) & v8) == 0 )
        {
          v9 = v8 >> 20;
          if ( (v7 & v9) != 0 )
          {
            _BitScanReverse64((unsigned __int64 *)&v10, v9);
            v11 = *v5 + 8 * *((unsigned __int8 *)v5 + v6 + 28);
            PciReadDeviceConfig(a1, (unsigned __int8 *)&v13, v11 + 8, 4u);
            if ( ((v13 >> 8) & 0x3F) != (_DWORD)v10 )
            {
              v13 ^= ((unsigned __int16)v13 ^ (unsigned __int16)((_WORD)v10 << 8)) & 0x3F00;
              PciWriteDeviceConfig(a1, (unsigned __int8 *)&v13, v11 + 8, 4u);
            }
          }
        }
      }
    }
  }
  return 0LL;
}
