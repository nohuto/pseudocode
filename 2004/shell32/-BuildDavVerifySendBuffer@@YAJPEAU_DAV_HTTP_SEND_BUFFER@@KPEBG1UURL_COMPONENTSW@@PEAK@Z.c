/*
 * XREFs of ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x18058777C
 * Callers:
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x180587A64 (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _alloca_probe @ 0x18012BE70 (_alloca_probe.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801BA4B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x180587418 (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x180587BA8 (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 *     ?GetSharepointUserAgent@@YAJPEAG_K@Z @ 0x180587E64 (-GetSharepointUserAgent@@YAJPEAG_K@Z.c)
 */

__int64 __fastcall BuildDavVerifySendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct URL_COMPONENTSW *a5,
        unsigned int *a6)
{
  struct _DAV_HTTP_SEND_BUFFER *v8; // rbx
  __int64 v9; // rdx
  signed __int64 v10; // r8
  __int16 v11; // ax
  struct _DAV_HTTP_SEND_BUFFER *v12; // rax
  signed int v13; // edi
  __int64 v14; // rdx
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // rax
  unsigned int v21; // eax
  int SharepointUserAgent; // esi
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned int v25; // eax
  unsigned int v26; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwUrlLength[3]; // [rsp+44h] [rbp-BCh] BYREF
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v29[64]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v30[2048]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR szUrl[2048]; // [rsp+1140h] [rbp+1040h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2188h] [rbp+2088h]

  v26 = 0;
  v8 = a1;
  *a6 = 0;
  v9 = 32LL;
  v10 = (char *)L"HEAD" - (char *)a1;
  do
  {
    if ( v9 == -2147483614 )
      break;
    v11 = *(_WORD *)((char *)a1 + v10);
    if ( !v11 )
      break;
    *(_WORD *)a1 = v11;
    a1 = (struct _DAV_HTTP_SEND_BUFFER *)((char *)a1 + 2);
    --v9;
  }
  while ( v9 );
  v12 = (struct _DAV_HTTP_SEND_BUFFER *)((char *)a1 - 2);
  if ( v9 )
    v12 = a1;
  *(_WORD *)v12 = 0;
  v13 = v9 == 0 ? 0x8007007A : 0;
  if ( !v9 )
  {
    v14 = 250LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  memset_0(v30, 0, sizeof(v30));
  v13 = BuildSharepointPathAndQuery(a3, L"FileSave", a4, L"*.*", 0LL, v30, 0x800uLL);
  if ( v13 < 0 )
  {
    v14 = 253LL;
    goto LABEL_9;
  }
  memset_0(szUrl, 0, sizeof(szUrl));
  dwUrlLength[0] = 2048;
  memset_0(&UrlComponents, 0, sizeof(UrlComponents));
  UrlComponents.lpszScheme = a5->lpszScheme;
  UrlComponents.dwSchemeLength = a5->dwSchemeLength;
  UrlComponents.lpszHostName = a5->lpszHostName;
  UrlComponents.dwHostNameLength = a5->dwHostNameLength;
  UrlComponents.dwStructSize = 104;
  v16 = -1LL;
  UrlComponents.lpszUrlPath = v30;
  v17 = -1LL;
  do
    ++v17;
  while ( v30[v17] );
  UrlComponents.dwUrlPathLength = v17;
  UrlComponents.nScheme = a5->nScheme;
  UrlComponents.nPort = a5->nPort;
  if ( !InternetCreateUrlW(&UrlComponents, 0, szUrl, dwUrlLength) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x114,
             (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
             v19);
  *((_DWORD *)v8 + 17) = 0;
  v20 = -1LL;
  do
    ++v20;
  while ( szUrl[v20] );
  v21 = 2 * v20 + 2;
  *((_DWORD *)v8 + 16) = v21;
  SharepointUserAgent = AppendToDavSendBuffer(v8, &v26, v18, szUrl, v21);
  if ( SharepointUserAgent < 0 )
  {
    v23 = 279LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
      (const char *)(unsigned int)SharepointUserAgent);
    return (unsigned int)SharepointUserAgent;
  }
  *((_DWORD *)v8 + 19) = v26;
  *((_DWORD *)v8 + 18) = 1;
  SharepointUserAgent = GetSharepointUserAgent(v29, 0x40uLL);
  if ( SharepointUserAgent < 0 )
  {
    v23 = 285LL;
    goto LABEL_20;
  }
  do
    ++v16;
  while ( v29[v16] );
  v13 = AppendToDavSendBuffer(v8, &v26, v24, v29, 2 * (int)v16 + 2);
  if ( v13 < 0 )
  {
    v14 = 287LL;
    goto LABEL_9;
  }
  v25 = v26;
  *((_DWORD *)v8 + 21) = v26;
  *((_DWORD *)v8 + 20) = 0;
  *a6 = v25 + 88;
  return 0LL;
}
