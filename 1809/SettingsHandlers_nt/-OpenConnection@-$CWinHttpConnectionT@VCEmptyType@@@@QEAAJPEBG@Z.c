/*
 * XREFs of ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024F694
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18024FB10 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??0CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18024DC80 (--0CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18024DD78 (--1CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ??4CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAAEAU01@AEBU01@@Z @ 0x18024DDBC (--4CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18024E504 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024F1DC (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ @ 0x18024F99C (-Reset@-$SH@PEAXVSH_HINTERNET@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ.c)
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x1802501F8 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::OpenConnection(__int64 a1, unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  int v6; // ecx
  HINTERNET v7; // r14
  signed int LastError; // eax
  INTERNET_PORT v10[8]; // [rsp+20h] [rbp-30h] BYREF
  LPCWSTR pswzServerName; // [rsp+30h] [rbp-20h]
  HINTERNET v12; // [rsp+80h] [rbp+30h] BYREF

  v12 = 0LL;
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::CUrlInfo((__int64)v10);
  v4 = CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init((__int64)v10, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = WinHttpConnect(*(HINTERNET *)(a1 + 112), pswzServerName, v10[0], 0);
    SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v12);
    if ( !v7 )
    {
      v12 = 0LL;
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError )
      {
        if ( LastError > 0 )
          v5 = (unsigned __int16)LastError | 0x80070000;
      }
      else
      {
        v5 = -2147467259;
      }
      v6 = v5;
      goto LABEL_3;
    }
    v12 = v7;
    v4 = CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::SetUrl(a1 + 8, v10);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v12 = 0LL;
      SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 120);
      *(_QWORD *)(a1 + 120) = v7;
      CWinHttpConnectionT<CEmptyType>::CUrlInfo::operator=(a1 + 152, (__int64)v10);
      CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, 0);
      goto LABEL_12;
    }
  }
  v6 = v4;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo((__int64)v10);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v12);
  return v5;
}
