/*
 * XREFs of PciType0_GetResources @ 0x1C000AC20
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciResourceFromBar @ 0x1C0007C6C (PciResourceFromBar.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciKsrIsSameDevice @ 0x1C001F534 (PciKsrIsSameDevice.c)
 *     PciResourceFromRomBar @ 0x1C001FC94 (PciResourceFromRomBar.c)
 */

__int64 __fastcall PciType0_GetResources(__int64 a1, char *a2)
{
  unsigned int v4; // r9d
  int v5; // r9d
  __int64 v6; // r10
  int *v7; // rbx
  char v8; // si
  char *v9; // rdx
  unsigned int v10; // r9d
  __int64 v11; // r10
  char v12; // r8
  int v13; // r11d
  int v14; // ecx
  int v15; // eax
  __int64 result; // rax
  __int64 v17; // rcx
  unsigned __int16 v18; // dx
  unsigned int v19; // r11d
  __int64 v20; // r8
  int *i; // rbx
  int v22; // edx
  _QWORD v23[2]; // [rsp+40h] [rbp-69h] BYREF
  _QWORD v24[4]; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v25[5]; // [rsp+70h] [rbp-39h] BYREF
  _QWORD v26[7]; // [rsp+98h] [rbp-11h] BYREF

  HIDWORD(v23[0]) = 0;
  v23[1] = 0LL;
  memset(v24, 0, sizeof(v24));
  memset(v25, 0, 24);
  memset(a2, 0, 0x104uLL);
  v4 = 0;
  if ( !PciKsrDataCount )
    goto LABEL_5;
  while ( !(unsigned __int8)PciKsrIsSameDevice(a1, 712LL * v4 + PciKsrData)
       || (*(_BYTE *)(PciKsrData + v6 + 10) & 1) != 0 )
  {
    v4 = v5 + 1;
    if ( v4 >= PciKsrDataCount )
      goto LABEL_5;
  }
  if ( PciKsrRevision == 1 )
  {
    WORD2(v23[0]) = *(_WORD *)(PciKsrData + v6 + 8);
  }
  else
  {
LABEL_5:
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                              + 32LL)
                                                                                  + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 28),
           *(unsigned int *)(a1 + 32),
           (char *)v23 + 4,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 4uLL, 1uLL);
  }
  if ( (v23[0] & 0x300000000LL) == 0 )
    return 0LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                              + 32LL)
                                                                                  + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 28),
         *(unsigned int *)(a1 + 32),
         v24,
         16,
         24) != 24 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 0x10uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                              + 32LL)
                                                                                  + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 28),
         *(unsigned int *)(a1 + 32),
         v25,
         48,
         4) != 4 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 0x30uLL, 1uLL);
  v7 = (int *)v24;
  v8 = BYTE4(v23[0]);
  v9 = a2 + 4;
  v10 = 0;
  v11 = a1 + 473;
  do
  {
    v12 = *(_BYTE *)v11;
    if ( *(_BYTE *)v11 && (((v12 - 3) & 0xFB) != 0 || (v8 & 2) != 0) && (v12 != 1 || (v8 & 1) != 0) )
    {
      v13 = v10 >= 5 ? 0 : *((_DWORD *)v24 + v10 + 1);
      v14 = *v7;
      *(v9 - 4) = v12;
      if ( *(_BYTE *)v11 )
      {
        *((_WORD *)v9 - 1) = *(_WORD *)(v11 + 3);
        *(v9 - 3) = *(_BYTE *)(v11 + 1);
        *((_DWORD *)v9 + 2) = *(_DWORD *)(v11 + 7);
        *(_QWORD *)v9 = 0LL;
        if ( v12 == 1 )
        {
          v15 = -4;
        }
        else
        {
          if ( ((v12 - 3) & 0xFB) != 0 )
          {
LABEL_31:
            *(v9 - 4) = 0;
            goto LABEL_32;
          }
          if ( (v14 & 6) == 4 )
            *((_DWORD *)v9 + 1) = v13;
          v15 = -16;
        }
        *(_DWORD *)v9 = v14 & v15;
        if ( *(_QWORD *)v9 )
          goto LABEL_32;
        goto LABEL_31;
      }
    }
LABEL_32:
    ++v10;
    v11 += 32LL;
    v9 += 20;
    ++v7;
  }
  while ( v10 < 6 );
  if ( (v8 & 2) != 0 && (v25[0] & 1) != 0 )
  {
    result = PciResourceFromRomBar(LODWORD(v25[0]), a1 + 664, a2 + 120);
    if ( (int)result < 0 )
      return result;
  }
  v17 = *(_QWORD *)(a1 + 184);
  v25[4] = 0LL;
  memset(v26, 0, sizeof(v26));
  if ( !v17 )
    return 0LL;
  v18 = *(_WORD *)(v17 + 250);
  if ( !v18 )
    return 0LL;
  if ( (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  PciReadDeviceConfig(*(_QWORD *)(v17 + 8), v26, v18 + 8, 2u);
  if ( (v26[0] & 1) == 0 || (v26[0] & 8) == 0 )
    return 0LL;
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL),
    (char *)&v26[3] + 4,
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 184) + 250LL) + 36,
    0x18u);
  v19 = 0;
  v20 = a1 + 696;
  for ( i = (int *)&v26[3] + 1; ; ++i )
  {
    if ( *(_BYTE *)(v20 + 1) )
    {
      v22 = v19 >= 5 ? 0 : *((_DWORD *)&v26[4] + v19);
      result = PciResourceFromBar(*i, v22, v20, (__int64)&a2[20 * v19 + 140]);
      if ( (int)result < 0 )
        break;
    }
    ++v19;
    v20 += 32LL;
    if ( v19 >= 6 )
      return 0LL;
  }
  return result;
}
