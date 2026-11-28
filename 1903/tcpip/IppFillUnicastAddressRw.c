/*
 * XREFs of IppFillUnicastAddressRw @ 0x1C00973C8
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C0096310 (IpGetAllLocalUnicastAddressParameters.c)
 * Callees:
 *     <none>
 */

char __fastcall IppFillUnicastAddressRw(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r8
  unsigned int v7; // edx
  unsigned int v8; // ecx
  int v9; // eax
  unsigned __int64 v10; // r8
  unsigned int v11; // ecx
  int v12; // ecx
  unsigned int v13; // ecx
  char result; // al
  unsigned int v15; // r11d
  unsigned int v16; // r8d

  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  v6 = v4 + (v5 >> 1);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_DWORD *)(a2 + 24) = 0;
  v7 = 0;
  v8 = *(_DWORD *)(a1 + 144);
  v9 = -1;
  v10 = v6 >> 8;
  if ( v8 == -1 )
  {
    v11 = -1;
  }
  else
  {
    v15 = v10 - *(_DWORD *)(a1 + 148);
    if ( v15 >= v8 )
    {
      v11 = 0;
      goto LABEL_15;
    }
    v11 = v8 - v15;
  }
  if ( v11 == -1 )
  {
    v12 = -1;
    goto LABEL_5;
  }
LABEL_15:
  v12 = v11 >> 1;
LABEL_5:
  *(_DWORD *)a2 = v12;
  v13 = *(_DWORD *)(a1 + 140);
  if ( v13 == -1 )
  {
    v7 = -1;
  }
  else
  {
    v16 = v10 - *(_DWORD *)(a1 + 148);
    if ( v16 >= v13 )
      goto LABEL_13;
    v7 = v13 - v16;
  }
  if ( v7 != -1 )
LABEL_13:
    v9 = v7 >> 1;
  *(_DWORD *)(a2 + 4) = v9;
  *(_DWORD *)(a2 + 8) = (int)(*(_DWORD *)(a1 + 60) << 24) >> 28;
  *(_DWORD *)(a2 + 12) = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
  *(_BYTE *)(a2 + 16) = *(_BYTE *)(a1 + 156);
  *(_BYTE *)(a2 + 17) = *(_BYTE *)(a1 + 56) & 1;
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 168);
  *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 56) >> 7;
  result = *(_BYTE *)(a1 + 138);
  *(_BYTE *)(a2 + 25) = result;
  return result;
}
