/*
 * XREFs of PciType2_GetRequirements @ 0x1C001D9B0
 * Callers:
 *     <none>
 * Callees:
 *     PciProbeDeviceConfig @ 0x1C0003360 (PciProbeDeviceConfig.c)
 *     PciRequirementFromBar @ 0x1C0008380 (PciRequirementFromBar.c)
 *     memset @ 0x1C000C840 (memset.c)
 */

__int64 __fastcall PciType2_GetRequirements(__int64 a1, struct _IO_RESOURCE_DESCRIPTOR *a2)
{
  int v4; // edi
  int v6; // r11d
  unsigned int v7; // edx
  int v8; // esi
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  unsigned int v12; // r13d
  unsigned int v13; // r9d
  unsigned int v14; // r10d
  int v15; // r8d
  __int64 v16; // rcx
  int v17; // eax
  int v18; // esi
  unsigned int v19; // edx
  int v20; // r14d
  int v21; // r15d
  int v22; // r12d
  int v23; // r13d
  int v24; // edi
  int v25; // r8d
  int v26; // r9d
  int v27; // r11d
  __int64 v28; // rcx
  int v29; // r10d
  unsigned int v30; // r8d
  unsigned int v31; // r9d
  __int64 v32; // rax
  int v33; // eax
  _BYTE v34[12]; // [rsp+40h] [rbp-69h] BYREF
  _DWORD v35[17]; // [rsp+4Ch] [rbp-5Dh] BYREF
  unsigned int v36[3]; // [rsp+90h] [rbp-19h] BYREF
  _BYTE v37[4]; // [rsp+9Ch] [rbp-Dh] BYREF
  int v38; // [rsp+A0h] [rbp-9h]
  int v39; // [rsp+A8h] [rbp-1h]
  int v40; // [rsp+B0h] [rbp+7h]
  int v41; // [rsp+B8h] [rbp+Fh]
  unsigned int v43; // [rsp+118h] [rbp+6Fh]

  memset(a2, 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, v34, v36, 0x10u, 4u);
  PciProbeDeviceConfig(a1, v35, v37, 0x1Cu, 0x20u);
  v4 = PciRequirementFromBar(v36[0], 0, a2 + 6, 0LL);
  v43 = v4;
  if ( v4 < 0 )
    return (unsigned int)v4;
  v6 = v39;
  v7 = 0;
  v8 = v38;
  v9 = v35[3];
  v10 = v35[2];
  v11 = v35[1];
  v12 = v35[0];
  do
  {
    if ( v7 )
    {
      v13 = v10;
      v14 = v9;
      v15 = v6;
    }
    else
    {
      v13 = v12;
      v14 = v11;
      v15 = v8;
    }
    v16 = v7 != 0 ? 288LL : 256LL;
    if ( v15 )
    {
      *(_WORD *)(&a2->Type + v16) = 259;
      *(unsigned __int16 *)((char *)&a2->Flags + v16) = 64;
      *(unsigned int *)((char *)&a2->u.Port.Alignment + v16) = 4096;
      *(__int64 *)((char *)&a2->u.Port.MaximumAddress.QuadPart + v16) = 0xFFFFFFFFLL;
      *(__int64 *)((char *)&a2->u.Port.MinimumAddress.QuadPart + v16) = 0LL;
      if ( v13 <= v14 || (PciSystemWideHackFlags & 0x10) != 0 || (v17 = 0, (*(_DWORD *)(a1 + 1344) & 0x8000LL) != 0) )
        v17 = 4096;
      *(unsigned int *)((char *)&a2->u.Port.Length + v16) = v17;
      if ( v7 == 1 )
        *(unsigned __int16 *)((char *)&a2->Flags + v16) |= 4u;
    }
    else
    {
      *(_WORD *)(&a2->Option + v16) = 0;
      *(unsigned __int16 *)((char *)&a2->Flags + v16) = 0;
    }
    ++v7;
  }
  while ( v7 < 2 );
  v18 = v41;
  v19 = 0;
  v20 = v40;
  v21 = v35[7];
  v22 = v35[6];
  v23 = v35[5];
  v24 = v35[4];
  do
  {
    if ( v19 )
    {
      v25 = v22;
      v26 = v21;
      v27 = v18;
    }
    else
    {
      v25 = v24;
      v26 = v23;
      v27 = v20;
    }
    v28 = v19 != 0 ? 352LL : 320LL;
    if ( (*(_DWORD *)(a1 + 1344) & 0x200LL) != 0 )
    {
      v29 = 0;
    }
    else
    {
      v29 = v25 & 3;
      if ( v29 != (v26 & 3) )
        v29 = 0;
    }
    v30 = v25 & 0xFFFFFFFC;
    v31 = v26 | 3;
    if ( (v27 & 0xFFFFFFFC) == 0 || v19 == 1 )
    {
      *(_WORD *)(&a2->Option + v28) = 0;
      *(unsigned __int16 *)((char *)&a2->Flags + v28) = 0;
    }
    else
    {
      *(__int64 *)((char *)&a2->u.Port.MinimumAddress.QuadPart + v28) = 0LL;
      *(unsigned __int16 *)((char *)&a2->Flags + v28) = 161;
      *(_WORD *)(&a2->Type + v28) = 257;
      *(unsigned int *)((char *)&a2->u.Port.Alignment + v28) = 4;
      v32 = 0xFFFFFFFFLL;
      if ( v29 != 1 )
        v32 = 0xFFFFLL;
      *(__int64 *)((char *)&a2->u.Port.MaximumAddress.QuadPart + v28) = v32;
      if ( v30 <= v31 || (*(_DWORD *)(a1 + 1344) & 0x8000LL) != 0 )
        v33 = 4;
      else
        v33 = 0;
      *(unsigned int *)((char *)&a2->u.Port.Length + v28) = v33;
    }
    ++v19;
  }
  while ( v19 < 2 );
  return v43;
}
