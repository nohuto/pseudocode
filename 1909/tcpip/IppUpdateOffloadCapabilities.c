/*
 * XREFs of IppUpdateOffloadCapabilities @ 0x1C00C7E18
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C00C7CE0 (IpFlcUpdateInterface.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1C0179DAC (IppSetOffloadEncapsulationAtPassive.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C009A0B0 (IppNotifyInterfaceChange.c)
 */

_DWORD *__fastcall IppUpdateOffloadCapabilities(__int64 a1, __int64 a2)
{
  char *v4; // r8
  char v5; // dl
  char v6; // dl
  char v7; // cl
  char v8; // dl
  char v9; // cl
  char v10; // r8
  char v11; // dl
  char v12; // cl
  char v13; // r8
  char v14; // cl
  char v15; // dl
  char v16; // cl
  char v17; // dl
  bool v18; // zf
  unsigned int v19; // eax
  char v21; // cl
  char v22; // dl
  char v23; // cl
  char v24; // cl
  char v25; // dl

  v4 = *(char **)(*(_QWORD *)a1 + 40LL);
  *(_BYTE *)(a1 + 120) &= ~0x20u;
  v5 = *(_BYTE *)(a1 + 120);
  *(_BYTE *)(a1 + 403) &= ~4u;
  v6 = v5 & 0xFB;
  if ( v4 != Ipv4Global )
  {
    v21 = v6 | ((*(_DWORD *)(a2 + 24) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 120) = v21;
    v22 = v21 & 0xF7 | ((*(_DWORD *)(a2 + 24) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 120) = v22;
    v23 = v22 & 0xEC | ((*(_DWORD *)(a2 + 24) & 0xC) != 4 ? 0 : 0x10);
    *(_BYTE *)(a1 + 120) = v23;
    v13 = v23 & 0x7F | (*(_DWORD *)(a2 + 96) != 0 ? 0x80 : 0);
    *(_BYTE *)(a1 + 120) = v13;
    v24 = *(_BYTE *)(a1 + 121) & 0xFB | ((*(_DWORD *)(a2 + 32) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 121) = v24;
    v25 = v24 & 0xF7 | ((*(_DWORD *)(a2 + 32) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 121) = v25;
    v18 = IppIsServerSKU == 0;
    *(_BYTE *)(a1 + 121) = v25 & 0xEC | ((*(_DWORD *)(a2 + 32) & 0xC) != 4 ? 0 : 0x10);
    *(_OWORD *)(a1 + 852) = *(_OWORD *)(a2 + 92);
    if ( !v18 )
    {
      *(_OWORD *)(a1 + 880) = *(_OWORD *)(a2 + 200);
      if ( *(_DWORD *)(a1 + 888) > 0x3E8u )
      {
        *(_QWORD *)(a1 + 880) = 0LL;
        *(_QWORD *)(a1 + 888) = 0LL;
        v13 = *(_BYTE *)(a1 + 120);
      }
    }
    goto LABEL_6;
  }
  v7 = v6 | ((*(_DWORD *)(a2 + 8) & 0xC0) != 64 ? 0 : 4);
  *(_BYTE *)(a1 + 120) = v7;
  v8 = v7 & 0xF7 | ((*(_DWORD *)(a2 + 8) & 0x30) != 16 ? 0 : 8);
  *(_BYTE *)(a1 + 120) = v8;
  v9 = v8 & 0xEF | ((*(_DWORD *)(a2 + 8) & 0xC) != 4 ? 0 : 0x10);
  *(_BYTE *)(a1 + 120) = v9;
  v10 = v9 & 0xFE | ((*(_DWORD *)(a2 + 8) & 0x300) == 256);
  *(_BYTE *)(a1 + 120) = v10;
  v11 = v10 & 0xFD | ((*(_DWORD *)(a2 + 8) & 3) != 1 ? 0 : 2);
  *(_BYTE *)(a1 + 120) = v11;
  v12 = v11 & 0xBF | (*(_DWORD *)(a2 + 40) != 0 ? 0x40 : 0);
  *(_BYTE *)(a1 + 120) = v12;
  v13 = v12 & 0x7F | (*(_DWORD *)(a2 + 84) != 0 ? 0x80 : 0);
  *(_BYTE *)(a1 + 120) = v13;
  v14 = *(_BYTE *)(a1 + 121) & 0xFB | ((*(_DWORD *)(a2 + 16) & 0xC0) != 64 ? 0 : 4);
  *(_BYTE *)(a1 + 121) = v14;
  v15 = v14 & 0xF7 | ((*(_DWORD *)(a2 + 16) & 0x30) != 16 ? 0 : 8);
  *(_BYTE *)(a1 + 121) = v15;
  v16 = v15 & 0xEF | ((*(_DWORD *)(a2 + 16) & 0xC) != 4 ? 0 : 0x10);
  *(_BYTE *)(a1 + 121) = v16;
  v17 = v16 & 0xFE | ((*(_DWORD *)(a2 + 16) & 0x300) == 256);
  *(_BYTE *)(a1 + 121) = v17;
  v18 = IppIsServerSKU == 0;
  *(_BYTE *)(a1 + 121) = v17 & 0xFD | ((*(_DWORD *)(a2 + 16) & 3) != 1 ? 0 : 2);
  *(_OWORD *)(a1 + 824) = *(_OWORD *)(a2 + 36);
  *(_QWORD *)(a1 + 840) = *(_QWORD *)(a2 + 80);
  *(_DWORD *)(a1 + 848) = *(_DWORD *)(a2 + 88);
  if ( !v18 )
  {
    *(_QWORD *)(a1 + 868) = *(_QWORD *)(a2 + 188);
    v19 = *(_DWORD *)(a2 + 196);
    *(_DWORD *)(a1 + 876) = v19;
    if ( v19 > 0x3E8 )
    {
      *(_QWORD *)(a1 + 868) = 0LL;
      *(_DWORD *)(a1 + 876) = 0;
      v13 = *(_BYTE *)(a1 + 120);
    }
  }
  if ( (v13 & 1) != 0 )
  {
LABEL_6:
    if ( (v13 & 8) != 0 )
    {
      v13 |= 0x20u;
      *(_BYTE *)(a1 + 120) = v13;
    }
    if ( (v13 & 4) != 0 )
      *(_BYTE *)(a1 + 403) |= 4u;
  }
  return IppNotifyInterfaceChange(a1, 0, 0, 0LL, 12);
}
