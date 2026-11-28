/*
 * XREFs of PmSetInitialDiskAttributes @ 0x1C001ED14
 * Callers:
 *     PmStartDevice @ 0x1C0009640 (PmStartDevice.c)
 *     PmIoctlReauctionDisk @ 0x1C000D97C (PmIoctlReauctionDisk.c)
 * Callees:
 *     PmSetDiskAttributes @ 0x1C0008B8C (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     memset @ 0x1C000B940 (memset.c)
 *     PmGetDeviceParameter @ 0x1C001EBA8 (PmGetDeviceParameter.c)
 */

__int64 __fastcall PmSetInitialDiskAttributes(__int64 a1)
{
  void *v2; // rdx
  int v3; // edi
  __int64 v4; // rsi
  __int64 result; // rax
  unsigned int v6; // ecx
  int v7; // eax
  unsigned int v8; // ecx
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
    v8 = 4;
    v10 = 4;
    goto LABEL_13;
  }
  if ( *(_DWORD *)(a1 + 176) == -1 )
  {
    v8 = 7;
    v10 = 7;
    v3 = 2;
    goto LABEL_13;
  }
  result = PmGetDeviceParameter(a1, v2, &v10);
  if ( (int)result >= 0 )
  {
    v8 = v10;
    *(_QWORD *)(a1 + 528) = v10;
    goto LABEL_12;
  }
  if ( (_DWORD)result != -1073741772 )
    return result;
  v10 = 0;
  KeWaitForSingleObject((PVOID)(v4 + 24), Executive, 0, 0, 0LL);
  if ( *(_DWORD *)(v4 + 168) == 2 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 52LL) & 1) != 0 )
      goto LABEL_11;
    v6 = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 28LL);
    if ( v6 > 0x10 )
      goto LABEL_11;
    v7 = 67138;
    if ( !_bittest(&v7, v6) )
      goto LABEL_11;
    if ( (*(_DWORD *)(a1 + 504) & 0x1000) == 0 )
      goto LABEL_10;
    v9 = *(_BYTE *)(v4 + 176) == 0;
LABEL_22:
    if ( !v9 )
      goto LABEL_11;
    goto LABEL_10;
  }
  if ( *(_DWORD *)(v4 + 168) != 3 )
  {
    if ( *(_DWORD *)(v4 + 168) != 4 )
      goto LABEL_11;
    v9 = (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 52LL) & 0x40000) == 0;
    goto LABEL_22;
  }
LABEL_10:
  v10 |= 3u;
LABEL_11:
  KeReleaseMutex((PRKMUTEX)(v4 + 24), 0);
  v8 = v10;
  BYTE4(v11[0]) = 1;
LABEL_12:
  v3 = 1;
LABEL_13:
  v11[2] = -1LL;
  v11[1] = v8;
  LODWORD(v11[0]) = 40;
  return PmSetDiskAttributes(a1, (__int64)v11, v3);
}
