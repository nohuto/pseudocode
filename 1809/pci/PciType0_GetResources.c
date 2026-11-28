/*
 * XREFs of PciType0_GetResources @ 0x1C0008E00
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciResourceFromBar @ 0x1C0007BFC (PciResourceFromBar.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciKsrGetPersitedCommandRegister @ 0x1C001E82C (PciKsrGetPersitedCommandRegister.c)
 *     PciResourceFromRomBar @ 0x1C001F438 (PciResourceFromRomBar.c)
 */

__int64 __fastcall PciType0_GetResources(__int64 a1, char *a2)
{
  char v4; // si
  int *v5; // r11
  unsigned int v6; // eax
  char *v7; // r9
  __int64 v8; // r8
  char v9; // r10
  __int64 v10; // rcx
  __int64 result; // rax
  int v12; // ebx
  int v13; // edx
  int v14; // ecx
  unsigned __int16 v15; // dx
  unsigned int v16; // r11d
  __int64 v17; // r8
  int *i; // rbx
  int v19; // edx
  _WORD v20[6]; // [rsp+44h] [rbp-B4h] BYREF
  _DWORD v21[8]; // [rsp+50h] [rbp-A8h] BYREF
  unsigned int v22[10]; // [rsp+70h] [rbp-88h] BYREF
  __int16 v23[14]; // [rsp+98h] [rbp-60h] BYREF
  _DWORD v24[7]; // [rsp+B4h] [rbp-44h] BYREF

  memset(a2, 0, 0x104uLL);
  if ( (!PciKSREnabled
     || !(unsigned __int8)PciKsrGetPersitedCommandRegister(*(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v20))
    && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         v20,
         4,
         2) != 2 )
  {
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 1uLL);
  }
  if ( (v20[0] & 3) == 0 )
    return 0LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                              + 32LL)
                                                                                  + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         v21,
         16,
         24) != 24 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x10uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                        + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         v22,
         48,
         4) != 4 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x30uLL, 1uLL);
  v4 = v20[0];
  v5 = v21;
  v6 = 0;
  v7 = a2 + 4;
  v8 = a1 + 425;
  do
  {
    v9 = *(_BYTE *)v8;
    if ( *(_BYTE *)v8 && (((v9 - 3) & 0xFB) != 0 || (v4 & 2) != 0) && (v9 != 1 || (v4 & 1) != 0) )
    {
      v12 = v6 >= 5 ? 0 : v21[v6 + 1];
      v13 = *v5;
      *(v7 - 4) = v9;
      if ( *(_BYTE *)v8 )
      {
        *((_WORD *)v7 - 1) = *(_WORD *)(v8 + 3);
        *(v7 - 3) = *(_BYTE *)(v8 + 1);
        *((_DWORD *)v7 + 2) = *(_DWORD *)(v8 + 7);
        *(_QWORD *)v7 = 0LL;
        if ( v9 == 1 )
        {
          v14 = -4;
        }
        else
        {
          if ( ((v9 - 3) & 0xFB) != 0 )
          {
LABEL_26:
            *(v7 - 4) = 0;
            goto LABEL_8;
          }
          if ( (v13 & 6) == 4 )
            *((_DWORD *)v7 + 1) = v12;
          v14 = -16;
        }
        *(_DWORD *)v7 = v13 & v14;
        if ( *(_QWORD *)v7 )
          goto LABEL_8;
        goto LABEL_26;
      }
    }
LABEL_8:
    ++v6;
    v8 += 32LL;
    v7 += 20;
    ++v5;
  }
  while ( v6 < 6 );
  if ( (v4 & 2) != 0 && (v22[0] & 1) != 0 )
  {
    result = PciResourceFromRomBar(v22[0], a1 + 616, a2 + 120, v7);
    if ( (int)result < 0 )
      return result;
  }
  v10 = *(_QWORD *)(a1 + 136);
  if ( !v10 )
    return 0LL;
  v15 = *(_WORD *)(v10 + 242);
  if ( !v15 )
    return 0LL;
  if ( (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  PciReadDeviceConfig(*(_QWORD *)(v10 + 8), v23, v15 + 8, 2u);
  if ( (v23[0] & 1) == 0 || (v23[0] & 8) == 0 )
    return 0LL;
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL),
    v24,
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 136) + 242LL) + 36,
    0x18u);
  v16 = 0;
  v17 = a1 + 648;
  for ( i = v24; ; ++i )
  {
    if ( *(_BYTE *)(v17 + 1) )
    {
      v19 = v16 >= 5 ? 0 : v24[v16 + 1];
      result = PciResourceFromBar(*i, v19, v17, (__int64)&a2[20 * v16 + 140]);
      if ( (int)result < 0 )
        break;
    }
    ++v16;
    v17 += 32LL;
    if ( v16 >= 6 )
      return 0LL;
  }
  return result;
}
