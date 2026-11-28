/*
 * XREFs of ?Mtc_ValidateFileSize@@YAJPEBGK@Z @ 0x180411FBC
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x180411788 (-Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801BC608 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall Mtc_ValidateFileSize(const wchar_t *pszFilename, unsigned int a2)
{
  LPCWSTR v2; // r10
  HANDLE FileW; // rax
  int Error; // ebx
  CAutoHandle<void *> hFile; // [rsp+60h] [rbp+18h] BYREF
  _LARGE_INTEGER liFileLen; // [rsp+68h] [rbp+20h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&hFile);
  FileW = CreateFileW(v2, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  Error = ResultFromWin32Handle(FileW, &hFile._obj);
  if ( Error < 0 )
    goto LABEL_10;
  liFileLen.QuadPart = 0LL;
  if ( GetFileSizeEx(hFile._obj, &liFileLen) )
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
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, WPP_1b9ecf74619c3800ab06a017ee11dbe3_Traceguids, Error);
    }
    goto LABEL_14;
  }
LABEL_5:
  if ( liFileLen.QuadPart > 0x100000 )
  {
    Error = -2147024673;
    goto LABEL_10;
  }
  if ( liFileLen.QuadPart <= 0 )
    Error = -2147020590;
  if ( Error < 0 )
    goto LABEL_10;
LABEL_14:
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&hFile);
  return (unsigned int)Error;
}
