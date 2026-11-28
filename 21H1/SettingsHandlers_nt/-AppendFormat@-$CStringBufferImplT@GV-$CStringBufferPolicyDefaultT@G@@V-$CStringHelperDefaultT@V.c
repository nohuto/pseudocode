/*
 * XREFs of ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ @ 0x18008F508
 * Callers:
 *     ?OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x18008257C (-OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180013344 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18008C064 (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x18008F624 (-Check2Grow@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$.c)
 */

__int64 CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::AppendFormat(
        __int64 a1,
        const unsigned __int16 *a2,
        ...)
{
  unsigned int v4; // esi
  int v5; // eax
  int v6; // ebx
  int v7; // ecx
  _DWORD *v8; // rbp
  int StringCch; // eax
  __int64 v10; // r9
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF
  va_list va; // [rsp+70h] [rbp+18h]
  __int64 v14; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  v4 = 1024;
  if ( *(_QWORD *)a1 )
    goto LABEL_6;
  *(_QWORD *)(a1 + 8) = 0LL;
  v5 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
         a1,
         1024LL,
         1LL,
         (__int64 *)va);
  v6 = v5;
  if ( v5 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 >= 0 )
  {
LABEL_6:
    v8 = (_DWORD *)(a1 + 8);
    while ( 1 )
    {
      StringCch = StringCchVPrintfW(
                    (wchar_t *)(*(_QWORD *)a1 + 2LL * (unsigned int)*v8),
                    (unsigned int)(*(_DWORD *)(a1 + 12) - *v8 + 1),
                    a2,
                    va);
      v6 = StringCch;
      if ( StringCch >= 0 )
        break;
      if ( StringCch != -2147024774 )
        goto LABEL_15;
      *(_WORD *)(*(_QWORD *)a1 + 2LL * (unsigned int)*v8) = 0;
      if ( v4 >= 0x8000 )
      {
        StringCch = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
                      a1,
                      1024LL,
                      1LL,
                      v10);
        v6 = StringCch;
        if ( StringCch < 0 )
          goto LABEL_15;
      }
      else
      {
        StringCch = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
                      a1,
                      v4,
                      1LL,
                      v10);
        v6 = StringCch;
        if ( StringCch < 0 )
          goto LABEL_15;
        v4 *= 2;
      }
    }
    StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(*(_WORD **)a1, (_DWORD *)(a1 + 8));
    v6 = StringCch;
    if ( StringCch >= 0 )
      goto LABEL_17;
LABEL_15:
    v7 = StringCch;
  }
  else
  {
    v7 = v6;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_17:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return (unsigned int)v6;
}
