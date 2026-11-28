/*
 * XREFs of ?Compare@CModifiedTimeSorter@@QEBAHAEBV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z @ 0x1801CA020
 * Callers:
 *     ??$_MergeSort@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x1801CA60C (--$_MergeSort@VCModifiedTimeSorter@@@-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0P.c)
 *     ??$_MergeThem@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x1801CA6D4 (--$_MergeThem@VCModifiedTimeSorter@@@-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CModifiedTimeSorter::Compare(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // rcx
  unsigned __int32 v5; // ebx
  __int64 v6; // rcx
  signed int v7; // ecx
  signed int LastError; // eax
  signed int v9; // ecx
  signed int v10; // eax
  FILETIME FileTime2; // [rsp+20h] [rbp-29h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-21h] BYREF
  LPCWSTR v14[3]; // [rsp+30h] [rbp-19h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+48h] [rbp-1h] BYREF
  _BYTE FileInformation[20]; // [rsp+60h] [rbp+17h] BYREF
  FILETIME v17; // [rsp+74h] [rbp+2Bh]

  v3 = *a2;
  lpFileName[1] = (LPCWSTR)-1LL;
  lpFileName[2] = (LPCWSTR)-1LL;
  v5 = 0;
  lpFileName[0] = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v3 + 40LL))(v3, 2147844096LL, lpFileName) >= 0 )
  {
    v6 = *a3;
    v14[0] = 0LL;
    v14[1] = (LPCWSTR)-1LL;
    v14[2] = (LPCWSTR)-1LL;
    if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v6 + 40LL))(v6, 2147844096LL, v14) >= 0 )
    {
      if ( GetFileAttributesExW(lpFileName[0], GetFileExInfoStandard, FileInformation) )
      {
        v7 = 0;
        FileTime2 = v17;
      }
      else
      {
        LastError = GetLastError();
        v7 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v7 = LastError;
        if ( v7 >= 0 )
          v7 = -2147467259;
        FileTime2 = 0LL;
      }
      if ( v7 >= 0 )
      {
        if ( GetFileAttributesExW(v14[0], GetFileExInfoStandard, FileInformation) )
        {
          v9 = 0;
          FileTime1 = v17;
        }
        else
        {
          v10 = GetLastError();
          v9 = (unsigned __int16)v10 | 0x80070000;
          if ( v10 <= 0 )
            v9 = v10;
          if ( v9 >= 0 )
            v9 = -2147467259;
          FileTime1 = 0LL;
        }
        if ( v9 >= 0 )
          v5 = CompareFileTime(&FileTime1, &FileTime2);
      }
    }
    if ( v14[0] )
      CoTaskMemFree((LPVOID)v14[0]);
  }
  if ( lpFileName[0] )
    CoTaskMemFree((LPVOID)lpFileName[0]);
  return v5;
}
