/*
 * XREFs of PciDevice_QueryCapabilities @ 0x1C003B6E0
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryPowerCapabilities @ 0x1C003B910 (PciQueryPowerCapabilities.c)
 */

__int64 __fastcall PciDevice_QueryCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v4; // rdi
  __int64 v5; // rax
  _DWORD *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  _DWORD *v11; // rax
  int v12; // ecx
  unsigned int v13; // ecx
  char v14; // al
  int v15; // eax
  int v16; // edx
  int v17; // eax
  int v18; // edx
  unsigned int v19; // eax
  __int64 v21; // rcx
  unsigned __int16 v22; // ax
  __int64 v23; // rax
  __int64 v24; // r8
  ULONG ResultLength; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(_DWORD **)(a2 + 8);
  v4[2] = (*(_DWORD *)(a3 + 28) >> 5) & 7 | ((*(_DWORD *)(a3 + 28) & 0x1F) << 16);
  if ( *(_QWORD *)(a3 + 136) && *(_QWORD *)(a3 + 152) )
    v4[1] |= 0x40u;
  else
    v4[1] &= ~0x40u;
  v5 = *(_QWORD *)(a3 + 136);
  v6 = v4 + 3;
  if ( v5
    && (v21 = *(_QWORD *)(v5 + 32)) != 0
    && ((*(_DWORD *)v21 - 4) & 0xFFFFFFFD) == 0
    && (*(_WORD *)(v21 + 80) & 0x100) != 0
    && (v22 = *(_WORD *)(v21 + 1094)) != 0 )
  {
    *v6 = v22;
  }
  else
  {
    v7 = *(_QWORD *)(a3 + 80);
    if ( v7 )
      IoGetDeviceProperty(*(PDEVICE_OBJECT *)(v7 + 232), DevicePropertyUINumber, 4u, v6, &ResultLength);
  }
  v8 = *(_QWORD *)(a3 + 144);
  v9 = v8;
  if ( v8 && *(_BYTE *)(v8 + 209) )
  {
    v4[1] |= 8u;
    v9 = *(_QWORD *)(a3 + 144);
  }
  if ( v9 && *(_BYTE *)(v9 + 5) || !*(_BYTE *)(a3 + 44) && (*(_QWORD *)(a3 + 1328) & 0x8000000000LL) != 0 )
    v4[1] |= 0x10u;
  v10 = *(_QWORD *)(a3 + 144);
  if ( v10 && *(_BYTE *)(v10 + 4) )
    v4[1] |= 0x200u;
  if ( *(_BYTE *)(a3 + 37) != 6 || *(_BYTE *)(a3 + 38) )
  {
    v11 = *(_DWORD **)(a3 + 136);
    if ( v11 && *v11 == 10 )
      v4[1] |= 0x100u;
    else
      v4[1] &= ~0x100u;
  }
  else
  {
    v4[1] |= 0x300u;
  }
  v12 = v4[1];
  if ( (*(_QWORD *)(a3 + 1328) & 0x2000000000LL) != 0 )
  {
    v12 |= 0x100000u;
    v4[1] = v12;
  }
  v13 = v12 & 0xFFDFFFFF;
  v4[1] = v13;
  v14 = *(_BYTE *)(a3 + 37);
  if ( v14 )
  {
    if ( v14 == 3 && !*(_BYTE *)(a3 + 38) )
      goto LABEL_35;
  }
  else if ( *(_BYTE *)(a3 + 38) == 1 )
  {
LABEL_35:
    v15 = 1;
    goto LABEL_19;
  }
  v15 = 0;
LABEL_19:
  v16 = v13;
  if ( v15 )
  {
    v23 = *(_QWORD *)(a3 + 80);
    if ( v23 )
    {
      v24 = *(_QWORD *)(v23 + 96);
      if ( v24 )
      {
        if ( (*(_DWORD *)(v24 + 660) & 8) != 0 )
        {
          v16 = v13 | 0x200000;
          v4[1] = v13 | 0x200000;
        }
      }
    }
  }
  v17 = v16;
  v18 = v16 | 0x400000;
  v19 = v17 & 0xFFBFFFFF;
  if ( (*(_QWORD *)(a3 + 1328) & 0x10000000000LL) == 0 )
    v18 = v19;
  v4[1] = v18;
  return PciQueryPowerCapabilities(a3, v4, 0x10000000000LL, v6);
}
