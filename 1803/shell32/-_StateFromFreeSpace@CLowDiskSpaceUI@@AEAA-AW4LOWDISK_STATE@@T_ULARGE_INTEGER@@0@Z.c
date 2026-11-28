/*
 * XREFs of ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800635B8
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18006332C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     sqrt_0 @ 0x1800ECC42 (sqrt_0.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1801C5548 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_StateFromFreeSpace(_DWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  const unsigned __int16 *v3; // rdi
  __int64 v4; // r12
  unsigned __int64 v5; // r14
  unsigned int v8; // ebp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned int v12; // r15d
  double v13; // xmm0_8
  unsigned int v14; // eax
  unsigned int v15; // [rsp+20h] [rbp-48h] BYREF

  v3 = (const unsigned __int16 *)&unk_18054F510;
  v4 = a2 >> 20;
  v5 = a3 >> 20;
  a1[12] = a3 >> 20;
  v8 = 8;
  while ( 1 )
  {
    v9 = *((unsigned int *)v3 + 2);
    if ( a1[10] )
      break;
    if ( (v3[6] & 2) == 0 || (unsigned __int64)v4 >> 3 <= v9 )
      goto LABEL_8;
    v10 = *((unsigned int *)v3 + 1);
    if ( *(_DWORD *)v3 == a1[8] )
    {
      if ( v5 < v10 )
        goto LABEL_8;
      v9 = (unsigned int)(v9 + 3);
    }
    else if ( v5 < v10 )
    {
      goto LABEL_8;
    }
    if ( v5 <= v9 && (*(_DWORD *)v3 != 4 || a2 >= 0x8CA00000) )
      goto LABEL_29;
LABEL_8:
    v3 += 18;
    if ( v3 == L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking" )
      goto LABEL_9;
  }
  if ( (v3[6] & 1) == 0 )
    goto LABEL_8;
  v12 = *(_DWORD *)v3;
  if ( *(_DWORD *)v3 == 5 )
  {
    v13 = (double)(int)v4;
    if ( v4 < 0 )
      v13 = v13 + 1.844674407370955e19;
    v14 = 2 * (int)(sqrt_0(v13) * 10.0);
    if ( v14 < 0x2AF8 )
      v14 = 11000;
    v9 = v14;
  }
  if ( v5 > v9 || v12 - 5 <= 2 && !(unsigned int)CLowDiskSpaceUI::_CanShowStorageSenseToast(a1, v12) )
    goto LABEL_8;
LABEL_29:
  a1[11] = 0;
  v8 = *(_DWORD *)v3;
LABEL_9:
  if ( a1[10]
    && (int)SHRegGetDWORD(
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
