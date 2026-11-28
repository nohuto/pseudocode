/*
 * XREFs of ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x18021F6F4
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x180221220 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$SP_HLOCAL@G@@QEAA@XZ @ 0x1800EDF6C (--1-$SP_HLOCAL@G@@QEAA@XZ.c)
 *     ?Reset@?$SP@GV?$SP_HLOCAL@G@@@@QEAAXXZ @ 0x1800EDF78 (-Reset@-$SP@GV-$SP_HLOCAL@G@@@@QEAAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x1801DF92C (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$GetStringBufferLength@I@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z @ 0x18021F188 (--$GetStringBufferLength@I@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z.c)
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
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v12);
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
