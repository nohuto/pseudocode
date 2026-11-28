/*
 * XREFs of PciType0_GetResources @ 0x1C0003800
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciKsrGetPersitedCommandRegister @ 0x1C001C280 (PciKsrGetPersitedCommandRegister.c)
 *     PciResourceFromBar @ 0x1C001D0D8 (PciResourceFromBar.c)
 *     PciResourceFromRomBar @ 0x1C001D148 (PciResourceFromRomBar.c)
 */

__int64 __fastcall PciType0_GetResources(__int64 a1, char *a2)
{
  int *v4; // r11
  char *v5; // r9
  char v6; // si
  __int64 v7; // r8
  unsigned int v8; // eax
  char v9; // r10
  __int64 v10; // rcx
  __int64 result; // rax
  int v12; // ebx
  int v13; // edx
  int v14; // ecx
  unsigned __int16 v15; // dx
  unsigned int v16; // r11d
  __int64 v17; // r8
  unsigned int *i; // rbx
  __int64 v19; // rdx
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
  v4 = v21;
  v5 = a2 + 4;
  v6 = v20[0];
  v7 = a1 + 425;
  v8 = 0;
  do
  {
    v9 = *(_BYTE *)v7;
    if ( *(_BYTE *)v7 && (((v9 - 3) & 0xFB) != 0 || (v6 & 2) != 0) && (v9 != 1 || (v6 & 1) != 0) )
    {
      v12 = v8 >= 5 ? 0 : v21[v8 + 1];
      v13 = *v4;
      *(v5 - 4) = v9;
      if ( *(_BYTE *)v7 )
      {
        *((_WORD *)v5 - 1) = *(_WORD *)(v7 + 3);
        *(v5 - 3) = *(_BYTE *)(v7 + 1);
        *((_DWORD *)v5 + 2) = *(_DWORD *)(v7 + 7);
        *(_QWORD *)v5 = 0LL;
        if ( v9 == 1 )
        {
          v14 = -4;
        }
        else
        {
          if ( ((v9 - 3) & 0xFB) != 0 )
          {
LABEL_26:
            *(v5 - 4) = 0;
            goto LABEL_8;
          }
          if ( (v13 & 6) == 4 )
            *((_DWORD *)v5 + 1) = v12;
          v14 = -16;
        }
        *(_DWORD *)v5 = v13 & v14;
        if ( *(_QWORD *)v5 )
          goto LABEL_8;
        goto LABEL_26;
      }
    }
LABEL_8:
    ++v8;
    v7 += 32LL;
    v5 += 20;
    ++v4;
  }
  while ( v8 < 6 );
  if ( (v6 & 2) == 0
    || (v22[0] & 1) == 0
    || (result = PciResourceFromRomBar(v22[0], a1 + 616, a2 + 120, v5), (int)result >= 0) )
  {
    v10 = *(_QWORD *)(a1 + 136);
    if ( v10
      && (v15 = *(_WORD *)(v10 + 226)) != 0
      && (PciSystemWideHackFlags & 0x8000) == 0
      && (PciReadDeviceConfig(*(_QWORD *)(v10 + 8), v23, (unsigned int)v15 + 8, 2LL), (v23[0] & 1) != 0)
      && (v23[0] & 8) != 0 )
    {
      PciReadDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL),
        v24,
        (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 136) + 226LL) + 36,
        24LL);
      v16 = 0;
      v17 = a1 + 648;
      for ( i = v24; ; ++i )
      {
        if ( *(_BYTE *)(v17 + 1) )
        {
          v19 = v16 >= 5 ? 0LL : (unsigned int)v24[v16 + 1];
          result = PciResourceFromBar(*i, v19, v17, &a2[20 * v16 + 140]);
          if ( (int)result < 0 )
            break;
        }
        ++v16;
        v17 += 32LL;
        if ( v16 >= 6 )
          return 0LL;
      }
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
