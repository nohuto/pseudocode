/*
 * XREFs of ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x18006E8C4
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18006E7B0 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x180066AA0 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180066C50 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_GetStorageHardReserveSize@CLowDiskSpaceUI@@AEAAJPEA_K@Z @ 0x18006EA3C (-_GetStorageHardReserveSize@CLowDiskSpaceUI@@AEAAJPEA_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     sqrt @ 0x180106F98 (sqrt.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_StateFromFreeSpace(_DWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _BYTE *v3; // rdi
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // r14
  unsigned int v8; // r15d
  double v9; // xmm6_8
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rax
  bool v12; // cc
  __int64 v14; // rcx
  unsigned int v15; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v16; // [rsp+28h] [rbp-60h] BYREF

  v3 = &unk_1805CF9A0;
  v4 = a2 >> 20;
  v5 = a3 >> 20;
  a1[12] = a3 >> 20;
  v8 = 9;
  v9 = (double)(int)(a2 >> 20);
  while ( 1 )
  {
    v10 = *((unsigned int *)v3 + 2);
    if ( a1[10] )
      break;
    if ( (v3[12] & 2) == 0 || v4 >> 3 <= v10 )
      goto LABEL_9;
    v11 = *((unsigned int *)v3 + 1);
    if ( *(_DWORD *)v3 == a1[8] )
    {
      if ( v5 < v11 )
        goto LABEL_9;
      v12 = v5 <= (unsigned int)(v10 + 3);
    }
    else
    {
      if ( v5 < v11 )
        goto LABEL_9;
      v12 = v5 <= v10;
    }
    if ( v12 && (*(_DWORD *)v3 != 4 || a2 >= 0x8CA00000) )
      goto LABEL_17;
LABEL_9:
    v3 += 36;
    if ( v3 == (_BYTE *)&unk_1805CFAE4 )
      goto LABEL_10;
  }
  if ( (v3[12] & 1) == 0 )
    goto LABEL_9;
  if ( *(_DWORD *)v3 == 5 )
  {
    v14 = (unsigned int)(20 * (int)sqrt(v9));
    if ( (unsigned int)v14 < 0x258 )
      v14 = 600LL;
    v16 = 0LL;
    v10 = (unsigned int)v14;
    if ( ((int)CLowDiskSpaceUI::_GetStorageHardReserveSize((CLowDiskSpaceUI *)v14, &v16) < 0 || !v16) && v10 < 0x2AF8 )
      v10 = 11000LL;
  }
  if ( v5 > v10
    || (unsigned int)(*(_DWORD *)v3 - 5) <= 3
    && !(unsigned int)CLowDiskSpaceUI::_CanShowStorageSenseToast((__int64)a1, *(_DWORD *)v3) )
  {
    goto LABEL_9;
  }
LABEL_17:
  a1[11] = 0;
  v8 = *(_DWORD *)v3;
LABEL_10:
  if ( a1[10]
    && SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"TestLowStorageStateOnSystemVolume",
         &v15) >= 0
    && !v15 )
  {
    a1[11] = 1;
    return 3;
  }
  return v8;
}
