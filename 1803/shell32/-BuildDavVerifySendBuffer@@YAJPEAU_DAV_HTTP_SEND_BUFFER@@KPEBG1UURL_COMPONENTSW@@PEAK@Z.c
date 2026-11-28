/*
 * XREFs of ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x1804E256C
 * Callers:
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x1804E288C (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009706C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _alloca_probe @ 0x1800ECC90 (_alloca_probe.c)
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x1804E220C (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x1804E29C8 (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 *     ?GetSharepointUserAgent@@YAJPEAG_K@Z @ 0x1804E2C6C (-GetSharepointUserAgent@@YAJPEAG_K@Z.c)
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
  unsigned int v13; // edi
  int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // rax
  bool v22; // zf
  unsigned int v23; // eax
  int v24; // eax
  unsigned int v25; // esi
  int SharepointUserAgent; // eax
  __int64 v27; // r8
  unsigned int v28; // esi
  int v29; // eax
  unsigned int v30; // edi
  unsigned int v31; // eax
  unsigned int v32; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwUrlLength[3]; // [rsp+44h] [rbp-BCh] BYREF
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v35[64]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v36[2048]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR szUrl[2048]; // [rsp+1140h] [rbp+1040h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2188h] [rbp+2088h]

  v32 = 0;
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
  v13 = -2147024774;
  if ( v9 )
  {
    v12 = a1;
    v13 = 0;
  }
  *(_WORD *)v12 = 0;
  if ( v9 )
  {
    memset_0(v36, 0, sizeof(v36));
    v15 = BuildSharepointPathAndQuery(a3, L"FileSave", a4, L"*.*", 0LL, v36, 0x800uLL);
    v16 = v15;
    if ( v15 >= 0 )
    {
      memset_0(szUrl, 0, sizeof(szUrl));
      dwUrlLength[0] = 2048;
      memset_0(&UrlComponents, 0, sizeof(UrlComponents));
      UrlComponents.lpszScheme = a5->lpszScheme;
      v17 = -1LL;
      UrlComponents.dwSchemeLength = a5->dwSchemeLength;
      UrlComponents.lpszHostName = a5->lpszHostName;
      UrlComponents.dwHostNameLength = a5->dwHostNameLength;
      UrlComponents.lpszUrlPath = v36;
      v18 = -1LL;
      UrlComponents.dwStructSize = 104;
      do
        ++v18;
      while ( v36[v18] );
      UrlComponents.dwUrlPathLength = v18;
      UrlComponents.nScheme = a5->nScheme;
      UrlComponents.nPort = a5->nPort;
      if ( InternetCreateUrlW(&UrlComponents, 0, szUrl, dwUrlLength) )
      {
        *((_DWORD *)v8 + 17) = 0;
        v21 = -1LL;
        do
          v22 = szUrl[++v21] == 0;
        while ( !v22 );
        v23 = 2 * v21 + 2;
        *((_DWORD *)v8 + 16) = v23;
        v24 = AppendToDavSendBuffer(v8, &v32, v19, szUrl, v23);
        v25 = v24;
        if ( v24 >= 0 )
        {
          *((_DWORD *)v8 + 19) = v32;
          *((_DWORD *)v8 + 18) = 1;
          SharepointUserAgent = GetSharepointUserAgent(v35, 0x40uLL);
          v28 = SharepointUserAgent;
          if ( SharepointUserAgent >= 0 )
          {
            do
              v22 = v35[++v17] == 0;
            while ( !v22 );
            v29 = AppendToDavSendBuffer(v8, &v32, v27, v35, 2 * (int)v17 + 2);
            v30 = v29;
            if ( v29 >= 0 )
            {
              v31 = v32;
              *((_DWORD *)v8 + 21) = v32;
              *((_DWORD *)v8 + 20) = 0;
              *a6 = v31 + 88;
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x11F,
                (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
                (const char *)(unsigned int)v29);
              return v30;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11D,
              (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
              (const char *)(unsigned int)SharepointUserAgent);
            return v28;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x117,
            (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
            (const char *)(unsigned int)v24);
          return v25;
        }
      }
      else
      {
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x114,
                 (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
                 v20);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFD,
        (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
        (const char *)(unsigned int)v15);
      return v16;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFA,
      (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
      (const char *)v13);
    return v13;
  }
}
