/*
 * XREFs of GetConnectedAccountUserInfo @ 0x140069E30
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14006A3D8 (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 *     ?CustomParseLookupName@@YAKPEBGPEAPEAG@Z @ 0x14006955C (-CustomParseLookupName@@YAKPEBGPEAPEAG@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140069E10 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     IsAdminAccountFromSid @ 0x14006A92C (IsAdminAccountFromSid.c)
 */

__int64 __fastcall GetConnectedAccountUserInfo(
        WCHAR *lpAccountName,
        _WORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5,
        PSID Sid)
{
  unsigned int v9; // esi
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // eax
  unsigned int v14; // edx
  CSession *v15; // rcx
  int LastError; // ebx
  unsigned __int16 v17; // dx
  unsigned int v18; // eax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r15
  HANDLE ProcessHeap; // rax
  WCHAR *v22; // rbx
  int v23; // r9d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // r15
  int v25; // eax
  CSession *v26; // rcx
  unsigned __int16 v27; // dx
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v30; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbSid; // [rsp+50h] [rbp-B0h] BYREF
  _SID_NAME_USE peUse; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v33; // [rsp+5Ch] [rbp-A4h] BYREF
  WCHAR *v34; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v35; // [rsp+68h] [rbp-98h]
  _DWORD *v36; // [rsp+70h] [rbp-90h]
  int Source2; // [rsp+78h] [rbp-88h] BYREF
  __int16 v38; // [rsp+7Ch] [rbp-84h]
  int v39; // [rsp+80h] [rbp-80h] BYREF
  __int16 v40; // [rsp+84h] [rbp-7Ch]
  WCHAR ReferencedDomainName[264]; // [rsp+90h] [rbp-70h] BYREF

  v36 = a3;
  v35 = a4;
  v9 = 0;
  v30 = 0LL;
  cbSid = 68;
  v34 = 0LL;
  memset_0(ReferencedDomainName, 0, 0x20AuLL);
  *a4 = 0;
  cchReferencedDomainName = 261;
  Source2 = 0;
  v38 = 2816;
  v39 = 0;
  v40 = 3072;
  v33 = 68;
  *a3 = 0;
  if ( !lpAccountName || !*lpAccountName )
  {
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_66;
    }
    v27 = 26;
    goto LABEL_65;
  }
  if ( a2 && *a2 )
  {
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( a2[v12] );
    v13 = v12 + 2;
    if ( v13 < 2 )
    {
      v15 = WPP_GLOBAL_Control;
      LastError = 534;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_67;
      }
      v17 = 27;
LABEL_13:
      WPP_SF_D(*((_QWORD *)v15 + 2), v17, (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids, LastError);
LABEL_67:
      v9 = LastError;
      goto LABEL_68;
    }
    v14 = v13;
    do
      ++v11;
    while ( lpAccountName[v11] );
    v18 = v11 + v13;
    if ( (unsigned int)v11 + v14 < (unsigned int)v11 )
    {
      v15 = WPP_GLOBAL_Control;
      LastError = 534;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_67;
      }
      v17 = 28;
      goto LABEL_13;
    }
    v19 = 2LL * v18;
    if ( v19 > 0xFFFFFFFF )
    {
      v15 = WPP_GLOBAL_Control;
      LastError = 534;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_67;
      }
      v17 = 29;
      goto LABEL_13;
    }
    v20 = (unsigned int)v19;
    ProcessHeap = GetProcessHeap();
    v22 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, (unsigned int)v20);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v34);
    v34 = v22;
    if ( !v22 )
    {
      v15 = WPP_GLOBAL_Control;
      LastError = 14;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_67;
      }
      v17 = 30;
      goto LABEL_13;
    }
    v23 = StringCchPrintfW((unsigned __int16 *)v22, v20 >> 1, L"%ws\\%ws", a2, lpAccountName);
    if ( v23 )
    {
      LastError = 1359;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids,
          v23);
      }
      goto LABEL_67;
    }
  }
  else
  {
    v22 = lpAccountName;
  }
  if ( !LookupAccountNameW(0LL, v22, Sid, &cbSid, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
  {
    LastError = GetLastError();
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v17 = 32;
    goto LABEL_13;
  }
  SidIdentifierAuthority = GetSidIdentifierAuthority(Sid);
  if ( RtlCompareMemory(SidIdentifierAuthority, &Source2, 6uLL) != 6 )
  {
    if ( RtlCompareMemory(SidIdentifierAuthority, &v39, 6uLL) == 6 )
      goto LABEL_56;
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_66:
      LastError = 1315;
      goto LABEL_67;
    }
    v27 = 35;
LABEL_65:
    WPP_SF_(*((_QWORD *)v26 + 2), v27, (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids);
    goto LABEL_66;
  }
  if ( v22 == lpAccountName )
  {
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v30);
    LastError = CustomParseLookupName((const unsigned __int16 *)v22, &v30);
    if ( LastError )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_67;
      }
      v17 = 33;
      goto LABEL_13;
    }
    lpAccountName = (WCHAR *)v30;
  }
  cchReferencedDomainName = 261;
  if ( !LookupAccountNameW(0LL, lpAccountName, Sid, &v33, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
  {
    LastError = GetLastError();
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v17 = 34;
    goto LABEL_13;
  }
  v25 = IsAdminAccountFromSid(Sid);
  *v35 = v25;
LABEL_56:
  *v36 = 1;
LABEL_68:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v34);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v30);
  return v9;
}
