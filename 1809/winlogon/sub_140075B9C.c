/*
 * XREFs of sub_140075B9C @ 0x140075B9C
 * Callers:
 *     sub_14007514C @ 0x14007514C (sub_14007514C.c)
 * Callees:
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140074B44 @ 0x140074B44 (sub_140074B44.c)
 *     sub_1400755B0 @ 0x1400755B0 (sub_1400755B0.c)
 */

__int64 __fastcall sub_140075B9C(_DWORD *pAuthBuffer, DWORD cbAuthBuffer, _DWORD *a3, _QWORD *a4, _QWORD *a5)
{
  unsigned int v5; // esi
  _DWORD *v6; // rbx
  int v8; // r12d
  _WORD *pszDomainName; // r14
  _WORD *v10; // r15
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
  _QWORD *v21; // rcx
  unsigned __int16 v22; // dx
  unsigned int v23; // eax
  __int64 v24; // r14
  __int64 v25; // rbx
  unsigned int v26; // ebx
  HANDLE v27; // rax
  int v28; // r9d
  _QWORD *v29; // rcx
  unsigned __int16 v30; // dx
  unsigned int v31; // ebx
  HANDLE v32; // rax
  void *v33; // rax
  DWORD pcchMaxPassword; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcchMaxDomainName; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcchMaxUserName; // [rsp+58h] [rbp-A8h] BYREF
  int v38; // [rsp+5Ch] [rbp-A4h] BYREF
  void *v39; // [rsp+60h] [rbp-A0h] BYREF
  void *v40; // [rsp+68h] [rbp-98h] BYREF
  void *v41; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v42; // [rsp+78h] [rbp-88h]
  void *v43; // [rsp+80h] [rbp-80h] BYREF
  PVOID pAuthBuffera; // [rsp+88h] [rbp-78h]
  _QWORD *v45; // [rsp+90h] [rbp-70h]
  _QWORD *v46; // [rsp+98h] [rbp-68h]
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
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xBu, (__int64)&unk_140095698, cbAuthBuffer);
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
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xCu, (__int64)&unk_140095698, LastError);
        }
        v5 = LastError;
        goto LABEL_63;
      }
      if ( pcchMaxDomainName )
      {
        v14 = 2LL * pcchMaxDomainName;
        ProcessHeap = GetProcessHeap();
        pszDomainName = HeapAlloc(ProcessHeap, 8u, v14);
        sub_140074B44(&v40);
        v40 = pszDomainName;
        if ( !pszDomainName )
          goto LABEL_50;
      }
      if ( pcchMaxUserName )
      {
        v16 = 2LL * pcchMaxUserName;
        v17 = GetProcessHeap();
        v10 = HeapAlloc(v17, 8u, v16);
        sub_140074B44(&v39);
        v39 = v10;
        if ( !v10 )
          goto LABEL_50;
      }
      if ( pcchMaxPassword )
      {
        v18 = 2LL * pcchMaxPassword;
        v19 = GetProcessHeap();
        pszPassword = HeapAlloc(v19, 8u, v18);
        sub_140074B44(&v43);
        v43 = pszPassword;
        if ( !pszPassword )
          goto LABEL_50;
      }
      if ( !CredUnPackAuthenticationBufferW(
              0,
              pAuthBuffera,
              cbAuthBuffer,
              v10,
              &pcchMaxUserName,
              pszDomainName,
              &pcchMaxDomainName,
              (LPWSTR)pszPassword,
              &pcchMaxPassword) )
      {
        v20 = GetLastError();
        v21 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_39;
        }
        v22 = 13;
LABEL_38:
        sub_140055C28(v21[2], v22, (__int64)&unk_140095698, v20);
LABEL_39:
        v5 = v20;
        goto LABEL_63;
      }
      memset(pszPassword, 0, 2LL * pcchMaxPassword);
      sub_140074B44(&v41);
      v23 = sub_1400755B0(v10, &v38, &v41);
      if ( v23 )
      {
        v5 = v23;
        goto LABEL_63;
      }
      v8 = v38;
      if ( !pcchMaxDomainName && !v38 )
      {
        memset(user, 0, 0x404uLL);
        memset(domain, 0, 0x2A4uLL);
        v20 = CredUIParseUserNameW(v10, user, 0x202u, domain, 0x152u);
        if ( v20 )
        {
          v21 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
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
        sub_140074B44(&v39);
        v39 = v10;
        if ( !v10 )
          goto LABEL_50;
        v28 = sub_14002B870(v10, v26, (__int64)user);
        if ( v28 )
        {
          v29 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
          {
            goto LABEL_57;
          }
          v30 = 15;
LABEL_56:
          sub_140055C28(v29[2], v30, (__int64)&unk_140095698, v28);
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
        sub_140074B44(&v40);
        v40 = pszDomainName;
        if ( !pszDomainName )
        {
LABEL_50:
          v5 = 14;
          goto LABEL_63;
        }
        v28 = sub_14002B870(pszDomainName, v31, (__int64)domain);
        if ( v28 )
        {
          v29 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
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
      v33 = v10;
    }
    *v46 = v33;
    *v6 = 1;
  }
LABEL_63:
  sub_140074B44(&v41);
  sub_140074B44(&v43);
  sub_140074B44(&v39);
  sub_140074B44(&v40);
  return v5;
}
