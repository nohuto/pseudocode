/*
 * XREFs of ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x18024DFE4
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18024FB10 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$SP_HLOCAL@G@@QEAA@XZ @ 0x1800D1114 (--1-$SP_HLOCAL@G@@QEAA@XZ.c)
 *     ?Reset@?$SP@GV?$SP_HLOCAL@G@@@@QEAAXXZ @ 0x1800D1120 (-Reset@-$SP@GV-$SP_HLOCAL@G@@@@QEAAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18020C06C (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$GetStringBufferLength@I@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z @ 0x18024DA58 (--$GetStringBufferLength@I@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::AssignString(unsigned __int16 *a1, _QWORD *a2, int a3)
{
  int StringBuffer; // eax
  unsigned int v6; // ebx
  int v7; // ecx
  unsigned __int64 v8; // rbx
  HLOCAL v9; // rdi
  SIZE_T uBytes; // [rsp+50h] [rbp+18h] BYREF
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(uBytes) = a3;
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v12);
  StringBuffer = CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned int>(a1, &uBytes);
  v6 = StringBuffer;
  if ( StringBuffer >= 0 )
  {
    v8 = (unsigned int)uBytes;
    v9 = LocalAlloc(0x40u, (unsigned int)uBytes);
    SP<unsigned short,SP_HLOCAL<unsigned short>>::Reset(&v12);
    if ( !v9 )
    {
      v12 = 0LL;
      v6 = -2147024882;
      v7 = -2147024882;
      goto LABEL_3;
    }
    v12 = v9;
    StringBuffer = StringCbCopyW((char *)v9, v8, (char *)a1);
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
