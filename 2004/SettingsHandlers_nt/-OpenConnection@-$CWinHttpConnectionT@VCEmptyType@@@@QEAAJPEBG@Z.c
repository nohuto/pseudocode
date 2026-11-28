/*
 * XREFs of ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x180213068
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18021290C (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x180212894 (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18021351C (--1CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x180213718 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802138C0 (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ??4?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z @ 0x180213EE8 (--4-$SP_COM@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::OpenConnection(__int64 a1)
{
  void *v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  int v5; // ecx
  void *v6; // r15
  signed int LastError; // eax
  void *v8; // rcx
  void *v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  LPCWSTR pswzServerName[2]; // [rsp+28h] [rbp-28h] BYREF
  __int128 v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+48h] [rbp-8h] BYREF

  v2 = 0LL;
  v11 = 0LL;
  v14 = 0LL;
  *(_OWORD *)pswzServerName = 0LL;
  v13 = 0LL;
  v3 = CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init(&v11);
  v4 = v3;
  if ( v3 < 0 )
    goto LABEL_2;
  v2 = WinHttpConnect(*(HINTERNET *)(a1 + 112), pswzServerName[1], v11, 0);
  v6 = v2;
  if ( !v2 )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v4 = LastError;
    }
    else
    {
      v4 = -2147467259;
    }
    v5 = v4;
    goto LABEL_3;
  }
  v3 = CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::SetUrl(a1 + 8, &v11);
  v4 = v3;
  if ( v3 < 0 )
  {
LABEL_2:
    v5 = v3;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_16;
  }
  v8 = *(void **)(a1 + 120);
  v2 = 0LL;
  if ( v8 )
    WinHttpCloseHandle(v8);
  *(_QWORD *)(a1 + 120) = v6;
  *(_WORD *)(a1 + 152) = v11;
  *(_DWORD *)(a1 + 156) = HIDWORD(v11);
  DH_SSTRING::operator=((_QWORD *)(a1 + 160), (__int64 *)pswzServerName);
  DH_SSTRING::operator=((_QWORD *)(a1 + 168), (__int64 *)&pswzServerName[1]);
  DH_SSTRING::operator=((_QWORD *)(a1 + 176), (__int64 *)&v13);
  DH_SSTRING::operator=((_QWORD *)(a1 + 184), (__int64 *)&v13 + 1);
  DH_SSTRING::operator=((_QWORD *)(a1 + 192), &v14);
  *(_DWORD *)(a1 + 216) = 0;
  SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=(a1 + 208);
  v9 = *(void **)(a1 + 128);
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  if ( v9 )
    WinHttpCloseHandle(v9);
  _InterlockedExchange((volatile __int32 *)(a1 + 220), 1);
  SetEvent(*(HANDLE *)(a1 + 104));
LABEL_16:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(&v11);
  if ( v2 )
    WinHttpCloseHandle(v2);
  return v4;
}
