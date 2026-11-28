/*
 * XREFs of PciType2_GetRequirements @ 0x1C001FCF0
 * Callers:
 *     <none>
 * Callees:
 *     PciRequirementFromBar @ 0x1C00078E0 (PciRequirementFromBar.c)
 *     PciProbeDeviceConfig @ 0x1C0009870 (PciProbeDeviceConfig.c)
 *     memset @ 0x1C000C440 (memset.c)
 */

__int64 __fastcall PciType2_GetRequirements(__int64 a1, struct _IO_RESOURCE_DESCRIPTOR *a2)
{
  __int64 result; // rax
  int v5; // r11d
  unsigned int v6; // edx
  int v7; // edi
  unsigned int v8; // esi
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  unsigned int v12; // r9d
  unsigned int v13; // r10d
  int v14; // r8d
  __int64 v15; // rcx
  int v16; // eax
  int v17; // edi
  unsigned int v18; // edx
  int v19; // esi
  int v20; // r14d
  int v21; // r15d
  int v22; // r12d
  int v23; // r13d
  int v24; // r8d
  int v25; // r9d
  int v26; // r11d
  __int64 v27; // rcx
  int v28; // r10d
  unsigned int v29; // r9d
  unsigned int v30; // r8d
  __int64 v31; // rax
  _BYTE v32[12]; // [rsp+40h] [rbp-69h] BYREF
  _DWORD v33[17]; // [rsp+4Ch] [rbp-5Dh] BYREF
  unsigned int v34[3]; // [rsp+90h] [rbp-19h] BYREF
  _BYTE v35[4]; // [rsp+9Ch] [rbp-Dh] BYREF
  int v36; // [rsp+A0h] [rbp-9h]
  int v37; // [rsp+A8h] [rbp-1h]
  int v38; // [rsp+B0h] [rbp+7h]
  int v39; // [rsp+B8h] [rbp+Fh]
  unsigned int v41; // [rsp+118h] [rbp+6Fh]

  memset(a2, 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, v32, v34, 0x10u, 4u);
  PciProbeDeviceConfig(a1, v33, v35, 0x1Cu, 0x20u);
  result = PciRequirementFromBar(v34[0], 0, a2 + 6, 0LL);
  v41 = result;
  if ( (int)result >= 0 )
  {
    v5 = v37;
    v6 = 0;
    v7 = v36;
    v8 = v33[3];
    v9 = v33[2];
    v10 = v33[1];
    v11 = v33[0];
    do
    {
      if ( v6 )
      {
        v12 = v9;
        v13 = v8;
        v14 = v5;
      }
      else
      {
        v12 = v11;
        v13 = v10;
        v14 = v7;
      }
      v15 = v6 != 0 ? 288LL : 256LL;
      if ( v14 )
      {
        *(_WORD *)(&a2->Type + v15) = 259;
        *(unsigned __int16 *)((char *)&a2->Flags + v15) = 64;
        *(unsigned int *)((char *)&a2->u.Port.Alignment + v15) = 4096;
        *(__int64 *)((char *)&a2->u.Port.MaximumAddress.QuadPart + v15) = 0xFFFFFFFFLL;
        *(__int64 *)((char *)&a2->u.Port.MinimumAddress.QuadPart + v15) = 0LL;
        if ( v12 <= v13 || (PciSystemWideHackFlags & 0x10) != 0 || (v16 = 0, (*(_DWORD *)(a1 + 1352) & 0x8000LL) != 0) )
          v16 = 4096;
        *(unsigned int *)((char *)&a2->u.Port.Length + v15) = v16;
        if ( v6 == 1 )
          *(unsigned __int16 *)((char *)&a2->Flags + v15) |= 4u;
      }
      else
      {
        *(_WORD *)(&a2->Option + v15) = 0;
        *(unsigned __int16 *)((char *)&a2->Flags + v15) = 0;
      }
      ++v6;
    }
    while ( v6 < 2 );
    v17 = v39;
    v18 = 0;
    v19 = v38;
    v20 = v33[7];
    v21 = v33[6];
    v22 = v33[5];
    v23 = v33[4];
    do
    {
      if ( v18 )
      {
        v24 = v21;
        v25 = v20;
        v26 = v17;
      }
      else
      {
        v24 = v23;
        v25 = v22;
        v26 = v19;
      }
      v27 = v18 != 0 ? 352LL : 320LL;
      if ( (*(_DWORD *)(a1 + 1352) & 0x200LL) != 0 )
      {
        v28 = 0;
      }
      else
      {
        v28 = v24 & 3;
        if ( v28 != (v25 & 3) )
          v28 = 0;
      }
      v29 = v25 | 3;
      v30 = v24 & 0xFFFFFFFC;
      if ( (v26 & 0xFFFFFFFC) == 0 || v18 == 1 )
      {
        *(_WORD *)(&a2->Option + v27) = 0;
        *(unsigned __int16 *)((char *)&a2->Flags + v27) = 0;
      }
      else
      {
        *(_WORD *)(&a2->Type + v27) = 257;
        *(unsigned __int16 *)((char *)&a2->Flags + v27) = 161;
        *(unsigned int *)((char *)&a2->u.Port.Alignment + v27) = 4;
        *(__int64 *)((char *)&a2->u.Port.MinimumAddress.QuadPart + v27) = 0LL;
        v31 = 0xFFFFFFFFLL;
        if ( v28 != 1 )
          v31 = 0xFFFFLL;
        *(__int64 *)((char *)&a2->u.Port.MaximumAddress.QuadPart + v27) = v31;
        if ( v30 <= v29 || (*(_DWORD *)(a1 + 1352) & 0x8000LL) != 0 )
          *(unsigned int *)((char *)&a2->u.Port.Length + v27) = 4;
        else
          *(unsigned int *)((char *)&a2->u.Port.Length + v27) = 0;
      }
      ++v18;
    }
    while ( v18 < 2 );
    return v41;
  }
  return result;
}
