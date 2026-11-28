/*
 * XREFs of PmSetInitialDiskAttributes @ 0x1C001DAE8
 * Callers:
 *     PmStartDevice @ 0x1C0007900 (PmStartDevice.c)
 *     PmIoctlReauctionDisk @ 0x1C000C5F0 (PmIoctlReauctionDisk.c)
 * Callees:
 *     PmSetDiskAttributes @ 0x1C0007F84 (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     memset @ 0x1C000A640 (memset.c)
 *     PmGetDeviceParameter @ 0x1C001D9A0 (PmGetDeviceParameter.c)
 */

__int64 __fastcall PmSetInitialDiskAttributes(__int64 a1)
{
  void *v2; // rdx
  int v3; // edi
  __int64 v4; // rsi
  __int64 result; // rax
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  int v8; // eax
  bool v9; // zf
  unsigned int v10; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v11[5]; // [rsp+38h] [rbp-38h] BYREF

  memset(v11, 0, sizeof(v11));
  v3 = 0;
  v9 = (*(_DWORD *)(a1 + 504) & 0x2000) == 0;
  v10 = 0;
  v4 = *((_QWORD *)PmControlObject + 8);
  if ( !v9 )
  {
    v6 = 4;
    v10 = 4;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(a1 + 176) == -1 )
  {
    v6 = 7;
    v10 = 7;
    v3 = 2;
    goto LABEL_6;
  }
  result = PmGetDeviceParameter(a1, v2, &v10);
  if ( (int)result >= 0 )
  {
    v6 = v10;
    *(_QWORD *)(a1 + 536) = v10;
LABEL_5:
    v3 = 1;
LABEL_6:
    v11[2] = -1LL;
    v11[1] = v6;
    LODWORD(v11[0]) = 40;
    return PmSetDiskAttributes(a1, (__int64)v11, v3);
  }
  if ( (_DWORD)result == -1073741772 )
  {
    v10 = 0;
    KeWaitForSingleObject((PVOID)(v4 + 24), Executive, 0, 0, 0LL);
    switch ( *(_DWORD *)(v4 + 168) )
    {
      case 2:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 52LL) & 1) != 0 )
          goto LABEL_13;
        v7 = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 28LL);
        if ( v7 > 0x10 )
          goto LABEL_13;
        v8 = 67138;
        if ( !_bittest(&v8, v7) )
          goto LABEL_13;
        if ( (*(_DWORD *)(a1 + 504) & 0x1000) == 0 )
          goto LABEL_15;
        v9 = *(_BYTE *)(v4 + 176) == 0;
        break;
      case 3:
LABEL_15:
        v10 |= 3u;
LABEL_13:
        KeReleaseMutex((PRKMUTEX)(v4 + 24), 0);
        v6 = v10;
        BYTE4(v11[0]) = 1;
        goto LABEL_5;
      case 4:
        v9 = (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 52LL) & 0x40000) == 0;
        break;
      default:
        goto LABEL_13;
    }
    if ( !v9 )
      goto LABEL_13;
    goto LABEL_15;
  }
  return result;
}
