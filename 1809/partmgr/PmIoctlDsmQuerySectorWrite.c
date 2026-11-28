/*
 * XREFs of PmIoctlDsmQuerySectorWrite @ 0x1C0023994
 * Callers:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000EC6C (PmSplitAndRedirectDeviceIoControl.c)
 *     PmIoctlRedirect @ 0x1C001C6A4 (PmIoctlRedirect.c)
 * Callees:
 *     PmSendDeviceControl @ 0x1C0021254 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlDsmQuerySectorWrite(__int64 a1, _BYTE *a2, __int64 *a3, _QWORD *a4)
{
  __int64 v4; // rdi
  unsigned __int32 v5; // r10d
  unsigned int v9; // r11d
  int *v10; // rcx
  unsigned int v11; // r9d
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 *v15; // r11
  __int64 v16; // r8
  unsigned __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rsi
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v23; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 184);
  v5 = 0;
  v9 = *(_DWORD *)(v4 + 16);
  if ( v9 < 0x1C )
    return (unsigned __int32)-1073741811;
  v10 = *(int **)(a1 + 24);
  v11 = v10[6];
  if ( v11 )
  {
    if ( (v10[2] & 1) != 0 )
      return (unsigned __int32)-1073741811;
    v12 = v10[5];
    if ( !v12 || (v11 & 0xF) != 0 || v12 < 0x1C || v9 < v12 + v11 )
      return (unsigned __int32)-1073741811;
  }
  if ( v10[1] < 0 )
    goto LABEL_14;
  if ( (v10[2] & 1) != 0 )
  {
    v5 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v4 + 40), 0x7405Cu, 0LL, 0, &v23, 8u, 0);
    if ( (v5 & 0x80000000) == 0 )
    {
      v13 = v23;
      *a3 = 0LL;
      *a4 = v13;
LABEL_29:
      *a2 = 1;
    }
    return v5;
  }
  if ( !v11 )
  {
LABEL_14:
    *a2 = 0;
    return v5;
  }
  v14 = 0LL;
  v15 = (__int64 *)((char *)v10 + (unsigned int)v10[5]);
  v16 = 0x7FFFFFFFFFFFFFFFLL;
  if ( ((unsigned __int8)v15 & 7) != 0 )
    return (unsigned __int32)-1073741811;
  while ( 1 )
  {
    if ( v11 < 0x10 )
    {
      *a3 = v16;
      *a4 = v14 - v16 + 1;
      goto LABEL_29;
    }
    v17 = *v15;
    v18 = *v15;
    if ( *v15 >= v16 )
      v18 = v16;
    v16 = v18;
    if ( (v17 & 0x8000000000000000uLL) != 0LL )
      return (unsigned __int32)-1073741811;
    v19 = -1LL;
    v20 = v17 + v15[1];
    if ( v20 >= v17 )
      v19 = v17 + v15[1];
    v5 = v20 < v17 ? 0xC0000095 : 0;
    if ( v20 < v17 )
      return v5;
    if ( v19 < 0 )
      return (unsigned __int32)-1073741675;
    v21 = v19 - 1;
    if ( v19 <= v14 )
      v21 = v14;
    v15 += 2;
    v11 -= 16;
    v14 = v21;
  }
}
