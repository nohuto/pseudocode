/*
 * XREFs of sub_1803A855C @ 0x1803A855C
 * Callers:
 *     sub_1803A7ED0 @ 0x1803A7ED0 (sub_1803A7ED0.c)
 *     sub_1803A8F90 @ 0x1803A8F90 (sub_1803A8F90.c)
 *     sub_1803A98E0 @ 0x1803A98E0 (sub_1803A98E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     sub_1803A9340 @ 0x1803A9340 (sub_1803A9340.c)
 */

__int64 __fastcall sub_1803A855C(__int64 a1, void *a2, _DWORD *a3, int a4)
{
  int v4; // ebx
  unsigned int v7; // edi
  bool v9; // zf
  int v10; // eax
  DWORD pcbData; // [rsp+40h] [rbp-29h] BYREF
  _BYTE Size[12]; // [rsp+44h] [rbp-25h] BYREF
  WCHAR pvData[16]; // [rsp+50h] [rbp-19h] BYREF
  WCHAR Buf1[16]; // [rsp+70h] [rbp+7h] BYREF

  v4 = 0;
  *(_QWORD *)Size = 32LL;
  v7 = sub_1803A9340(a1, a2, &Size[4], Buf1, Size, (unsigned int)(a4 != 0) + 1);
  if ( v7 )
    return v7;
  pcbData = 32;
  v7 = SHRegQueryUSValueW(a2, L"CheckedValue", (DWORD *)&Size[8], pvData, &pcbData, 0, 0LL, 0);
  if ( v7 )
  {
    pcbData = 32;
    v7 = SHRegQueryUSValueW(a2, L"CheckedValueNT", (DWORD *)&Size[8], pvData, &pcbData, 0, 0LL, 0);
    if ( v7 )
      return v7;
  }
  if ( *(_DWORD *)&Size[4] != *(_DWORD *)&Size[8] )
  {
    if ( *(_DWORD *)&Size[4] == 3 )
    {
      if ( *(_DWORD *)&Size[8] != 4 )
        goto LABEL_10;
      if ( *(_DWORD *)Size != 4 )
        return 11LL;
    }
    if ( *(_QWORD *)&Size[4] == 0x300000004LL && pcbData != 4 )
      return 11LL;
  }
LABEL_10:
  switch ( *(_DWORD *)&Size[4] )
  {
    case 1:
      if ( *(_DWORD *)Size == pcbData )
      {
        v10 = lstrcmpW(Buf1, pvData);
        goto LABEL_19;
      }
      break;
    case 3:
      if ( *(_DWORD *)Size == pcbData )
      {
        v10 = memcmp(Buf1, pvData, *(unsigned int *)Size);
LABEL_19:
        v9 = v10 == 0;
LABEL_20:
        LOBYTE(v4) = v9;
      }
      break;
    case 4:
      v9 = *(_DWORD *)Buf1 == *(_DWORD *)pvData;
      goto LABEL_20;
    default:
      return 11LL;
  }
  *a3 = v4;
  return v7;
}
