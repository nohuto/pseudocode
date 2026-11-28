/*
 * XREFs of ?Mtc_ValidateFileSize@@YAJPEBGK@Z @ 0x1803EDC28
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x1803ED404 (-Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180018D6C (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18019D7B8 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall Mtc_ValidateFileSize(const unsigned __int16 *a1)
{
  LPCWSTR v1; // r10
  HANDLE FileW; // rax
  signed int Error; // ebx
  HANDLE hFile; // [rsp+60h] [rbp+18h] BYREF
  LARGE_INTEGER FileSize; // [rsp+68h] [rbp+20h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hFile);
  FileW = CreateFileW(v1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  Error = ResultFromWin32Handle(FileW, &hFile);
  if ( Error < 0 )
    goto LABEL_10;
  FileSize.QuadPart = 0LL;
  if ( GetFileSizeEx(hFile, &FileSize) )
  {
    Error = 0;
    goto LABEL_5;
  }
  Error = ResultFromKnownLastError();
  if ( Error < 0 )
  {
LABEL_10:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_1b9ecf74619c3800ab06a017ee11dbe3_Traceguids,
        Error);
    }
    goto LABEL_14;
  }
LABEL_5:
  if ( FileSize.QuadPart > 0x100000 )
  {
    Error = -2147024673;
    goto LABEL_10;
  }
  if ( FileSize.QuadPart <= 0 )
    Error = -2147020590;
  if ( Error < 0 )
    goto LABEL_10;
LABEL_14:
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&hFile);
  return (unsigned int)Error;
}
