/*
 * XREFs of ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x18010B130
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18005D604 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180032DF0 (PathComparePaths.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 */

__int64 __fastcall CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
        __int64 a1,
        WCHAR *a2,
        int a3,
        char *a4,
        __int64 a5,
        _QWORD *a6)
{
  int *v7; // rax
  unsigned int v9; // edi
  int v10; // r14d
  int v11; // ebp
  char *Ptr; // rsi
  char *v14; // r13
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // [rsp+60h] [rbp+8h]

  v17 = a1;
  *(_WORD *)a4 = 0;
  v7 = *(int **)(a1 + 832);
  *a6 = 0LL;
  v9 = 1;
  if ( v7 )
    v10 = *v7;
  else
    v10 = 0;
  v11 = 0;
  if ( v10 <= 0 )
    goto LABEL_4;
  while ( !*a6 )
  {
    Ptr = (char *)g_pfn_DPA_GetPtr(*(HDPA *)(a1 + 832), v11);
    v14 = Ptr + 520;
    if ( (PathComparePaths((WCHAR *)Ptr + 260, a2) & 0xA) != 0 )
    {
      if ( (PathComparePaths(a2, (LPCWCH)Ptr) & 0xA) != 0 )
      {
        v15 = *((_QWORD *)Ptr + 130);
        *a6 = v15;
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 48));
        StringCchCopyW(a4, 260LL, v14);
        ++*((_DWORD *)Ptr + 262);
      }
      else
      {
        if ( !*(_WORD *)a4 && !GetVolumePathNameW(a2, (LPWSTR)a4, 0x104u) && ResultFromKnownLastError() < 0
          || StrCmpIW((PCWSTR)a4, (PCWSTR)v14) )
        {
          goto LABEL_19;
        }
        v16 = *((_QWORD *)Ptr + 130);
        *a6 = v16;
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 48));
        if ( a3 == 1 )
          StringCchCopyW(Ptr, 260LL, (char *)a2);
      }
      v9 = 0;
    }
LABEL_19:
    a1 = v17;
    if ( ++v11 >= v10 )
      break;
  }
  if ( !*(_WORD *)a4 )
  {
LABEL_4:
    if ( !GetVolumePathNameW(a2, (LPWSTR)a4, 0x104u) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v9;
}
