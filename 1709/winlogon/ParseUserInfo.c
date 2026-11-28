/*
 * XREFs of ParseUserInfo @ 0x14006ADF0
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14006A3D8 (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400081D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140069E10 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z @ 0x14006A830 (-GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z.c)
 */

__int64 __fastcall ParseUserInfo(
        _DWORD *pAuthBuffer,
        DWORD cbAuthBuffer,
        _DWORD *a3,
        _QWORD *a4,
        unsigned __int16 **a5)
{
  unsigned int v5; // esi
  _DWORD *v6; // rbx
  int v8; // r12d
  void *pszDomainName; // r14
  void *v10; // r15
  void *pszPassword; // rdi
  BOOL v12; // eax
  DWORD LastError; // ebx
  SIZE_T v14; // rbx
  HANDLE ProcessHeap; // rax
  SIZE_T v16; // rbx
  HANDLE v17; // rax
  SIZE_T v18; // rdi
  HANDLE v19; // rax
  DWORD v20; // edi
  CSession *v21; // rcx
  unsigned __int16 v22; // dx
  unsigned int UnMarshalledUserName; // eax
  __int64 v24; // r14
  __int64 v25; // rbx
  unsigned int v26; // ebx
  HANDLE v27; // rax
  int v28; // r9d
  CSession *v29; // rcx
  unsigned __int16 v30; // dx
  unsigned int v31; // ebx
  HANDLE v32; // rax
  unsigned __int16 *v33; // rax
  DWORD pcchMaxPassword; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcchMaxDomainName; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcchMaxUserName; // [rsp+58h] [rbp-A8h] BYREF
  int v38; // [rsp+5Ch] [rbp-A4h] BYREF
  void *v39; // [rsp+60h] [rbp-A0h] BYREF
  void *v40; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v41; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v42; // [rsp+78h] [rbp-88h]
  void *v43; // [rsp+80h] [rbp-80h] BYREF
  PVOID pAuthBuffera; // [rsp+88h] [rbp-78h]
  _QWORD *v45; // [rsp+90h] [rbp-70h]
  unsigned __int16 **v46; // [rsp+98h] [rbp-68h]
  WCHAR domain[344]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR user[520]; // [rsp+350h] [rbp+250h] BYREF

  v5 = 0;
  *a3 = 0;
  v6 = a3;
  *a4 = 0LL;
  v45 = a4;
  v8 = 0;
  *a5 = 0LL;
  pszDomainName = 0LL;
  v42 = a3;
  v10 = 0LL;
  pAuthBuffera = pAuthBuffer;
  pszPassword = 0LL;
  v46 = a5;
  v38 = 0;
  pcchMaxUserName = 0;
  pcchMaxDomainName = 0;
  pcchMaxPassword = 0;
  v40 = 0LL;
  v39 = 0LL;
  v43 = 0LL;
  v41 = 0LL;
  if ( cbAuthBuffer < 0x38 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids,
        cbAuthBuffer);
    }
    goto LABEL_63;
  }
  v12 = *pAuthBuffer == 513;
  if ( *pAuthBuffer != 513 && (*pAuthBuffer == 2 || *pAuthBuffer == 7) )
    v12 = 1;
  if ( v12 )
  {
    if ( !CredUnPackAuthenticationBufferW(
            0,
            pAuthBuffer,
            cbAuthBuffer,
            0LL,
            &pcchMaxUserName,
            0LL,
            &pcchMaxDomainName,
            0LL,
            &pcchMaxPassword) )
    {
      LastError = GetLastError();
      if ( LastError != 122 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCu,
            (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids,
            LastError);
        }
        v5 = LastError;
        goto LABEL_63;
      }
      if ( pcchMaxDomainName )
      {
        v14 = 2LL * pcchMaxDomainName;
        ProcessHeap = GetProcessHeap();
        pszDomainName = HeapAlloc(ProcessHeap, 8u, v14);
        CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v40);
        v40 = pszDomainName;
        if ( !pszDomainName )
          goto LABEL_50;
      }
      if ( pcchMaxUserName )
      {
        v16 = 2LL * pcchMaxUserName;
        v17 = GetProcessHeap();
        v10 = HeapAlloc(v17, 8u, v16);
        CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v39);
        v39 = v10;
        if ( !v10 )
          goto LABEL_50;
      }
      if ( pcchMaxPassword )
      {
        v18 = 2LL * pcchMaxPassword;
        v19 = GetProcessHeap();
        pszPassword = HeapAlloc(v19, 8u, v18);
        CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v43);
        v43 = pszPassword;
        if ( !pszPassword )
          goto LABEL_50;
      }
      if ( !CredUnPackAuthenticationBufferW(
              0,
              pAuthBuffera,
              cbAuthBuffer,
              (LPWSTR)v10,
              &pcchMaxUserName,
              (LPWSTR)pszDomainName,
              &pcchMaxDomainName,
              (LPWSTR)pszPassword,
              &pcchMaxPassword) )
      {
        v20 = GetLastError();
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_39;
        }
        v22 = 13;
LABEL_38:
        WPP_SF_D(*((_QWORD *)v21 + 2), v22, (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids, v20);
LABEL_39:
        v5 = v20;
        goto LABEL_63;
      }
      memset(pszPassword, 0, 2LL * pcchMaxPassword);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v41);
      UnMarshalledUserName = GetUnMarshalledUserName((const WCHAR *)v10, &v38, &v41);
      if ( UnMarshalledUserName )
      {
        v5 = UnMarshalledUserName;
        goto LABEL_63;
      }
      v8 = v38;
      if ( !pcchMaxDomainName && !v38 )
      {
        memset_0(user, 0, 0x404uLL);
        memset_0(domain, 0, 0x2A4uLL);
        v20 = CredUIParseUserNameW((PCWSTR)v10, user, 0x202u, domain, 0x152u);
        if ( v20 )
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_39;
          }
          v22 = 14;
          goto LABEL_38;
        }
        v24 = -1LL;
        v25 = -1LL;
        do
          ++v25;
        while ( user[v25] );
        v26 = v25 + 1;
        v27 = GetProcessHeap();
        v10 = HeapAlloc(v27, 8u, 2 * v26);
        CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v39);
        v39 = v10;
        if ( !v10 )
          goto LABEL_50;
        v28 = StringCchCopyW((unsigned __int16 *)v10, v26, (size_t *)user);
        if ( v28 )
        {
          v29 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_57;
          }
          v30 = 15;
LABEL_56:
          WPP_SF_D(*((_QWORD *)v29 + 2), v30, (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids, v28);
LABEL_57:
          v5 = 87;
          goto LABEL_63;
        }
        do
          ++v24;
        while ( domain[v24] );
        v31 = v24 + 1;
        v32 = GetProcessHeap();
        pszDomainName = HeapAlloc(v32, 8u, 2 * v24 + 2);
        CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v40);
        v40 = pszDomainName;
        if ( !pszDomainName )
        {
LABEL_50:
          v5 = 14;
          goto LABEL_63;
        }
        v28 = StringCchCopyW((unsigned __int16 *)pszDomainName, v31, (size_t *)domain);
        if ( v28 )
        {
          v29 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_57;
          }
          v30 = 16;
          goto LABEL_56;
        }
      }
      v6 = v42;
    }
    v40 = 0LL;
    *v45 = pszDomainName;
    if ( v8 )
    {
      v33 = v41;
      v41 = 0LL;
    }
    else
    {
      v39 = 0LL;
      v33 = (unsigned __int16 *)v10;
    }
    *v46 = v33;
    *v6 = 1;
  }
LABEL_63:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v41);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v43);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v39);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v40);
  return v5;
}
