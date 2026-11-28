/*
 * XREFs of ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x18024D88C
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18024F1C8 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$SP_HLOCAL@G@@QEAA@XZ @ 0x1800C618C (--1-$SP_HLOCAL@G@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18020AC0C (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$GetStringBufferLength@I@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z @ 0x18024D344 (--$GetStringBufferLength@I@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z.c)
 *     ??1?$SP_SLC@E@@QEAA@XZ @ 0x18024F15C (--1-$SP_SLC@E@@QEAA@XZ.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::AssignString(unsigned __int16 *a1, char **a2, int a3)
{
  int StringBuffer; // eax
  unsigned int v6; // ebx
  int v7; // ecx
  unsigned __int64 v8; // rbx
  char *v9; // rdi
  SIZE_T uBytes; // [rsp+50h] [rbp+18h] BYREF
  char *v12; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(uBytes) = a3;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v12);
  StringBuffer = CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned int>(a1, &uBytes);
  v6 = StringBuffer;
  if ( StringBuffer >= 0 )
  {
    v8 = (unsigned int)uBytes;
    v9 = (char *)LocalAlloc(0x40u, (unsigned int)uBytes);
    SP_SLC<unsigned char>::~SP_SLC<unsigned char>(&v12);
    if ( !v9 )
    {
      v12 = 0LL;
      v6 = -2147024882;
      v7 = -2147024882;
      goto LABEL_3;
    }
    v12 = v9;
    StringBuffer = StringCbCopyW(v9, v8, (char *)a1);
    v6 = StringBuffer;
    if ( StringBuffer >= 0 )
    {
      v12 = 0LL;
      *a2 = v9;
      goto LABEL_8;
    }
  }
  v7 = StringBuffer;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_8:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP_HLOCAL<unsigned short>::~SP_HLOCAL<unsigned short>((__int64)&v12);
  return v6;
}
