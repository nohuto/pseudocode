/*
 * XREFs of WfpAlepCreateTokenFromLogonId @ 0x1C00A45D0
 * Callers:
 *     WfpAleCreateTokenFromLogonId @ 0x1C00A4578 (WfpAleCreateTokenFromLogonId.c)
 *     WfpAleTokenCreationWorkQueueRoutine @ 0x1C016A2C0 (WfpAleTokenCreationWorkQueueRoutine.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     WfpReportSysErrorAsWinError @ 0x1C01769E8 (WfpReportSysErrorAsWinError.c)
 */

__int64 __fastcall WfpAlepCreateTokenFromLogonId(__int64 a1, void **a2)
{
  __int64 v3; // rbx
  char v4; // r15
  char v5; // r14
  struct _SecHandle *p_phNewContext; // rsi
  struct _SecHandle *p_phContext; // rdi
  unsigned int v8; // eax
  __int64 v9; // rcx
  SECURITY_INTEGER ptsExpiry; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v12; // [rsp+68h] [rbp-98h] BYREF
  PVOID v13; // [rsp+70h] [rbp-90h]
  unsigned int pfContextAttr; // [rsp+78h] [rbp-88h] BYREF
  __int64 v15; // [rsp+80h] [rbp-80h] BYREF
  PVOID pvContextBuffer; // [rsp+88h] [rbp-78h]
  UNICODE_STRING pPackage; // [rsp+90h] [rbp-70h] BYREF
  struct _SecBufferDesc v18; // [rsp+A0h] [rbp-60h] BYREF
  struct _SecBufferDesc pInput; // [rsp+B0h] [rbp-50h] BYREF
  __int64 pvLogonId; // [rsp+C0h] [rbp-40h] BYREF
  struct _SecHandle phContext; // [rsp+C8h] [rbp-38h] BYREF
  struct _SecHandle v22; // [rsp+D8h] [rbp-28h] BYREF
  struct _SecHandle phCredential; // [rsp+E8h] [rbp-18h] BYREF
  struct _SecHandle phNewContext; // [rsp+F8h] [rbp-8h] BYREF

  pvLogonId = a1;
  *(_QWORD *)&pPackage.Length = 655368LL;
  pPackage.Buffer = (PWCH)L"NTLM";
  ptsExpiry.QuadPart = 0LL;
  v15 = 0x200000000LL;
  v12 = 0x200000000LL;
  phCredential.dwLower = 0LL;
  phCredential.dwUpper = 0LL;
  v22.dwLower = 0LL;
  v3 = 0LL;
  v22.dwUpper = 0LL;
  v4 = 0;
  phNewContext.dwLower = 0LL;
  v5 = 0;
  phNewContext.dwUpper = 0LL;
  p_phNewContext = 0LL;
  phContext.dwLower = 0LL;
  p_phContext = 0LL;
  phContext.dwUpper = 0LL;
  pvContextBuffer = 0LL;
  v13 = 0LL;
  pInput.pBuffers = (PSecBuffer)&v15;
  v18.pBuffers = (PSecBuffer)&v12;
  pInput.cBuffers = 1;
  v18.cBuffers = 1;
  pInput.ulVersion = 0;
  v18.ulVersion = 0;
  v8 = AcquireCredentialsHandleW(0LL, &pPackage, 2u, &pvLogonId, 0LL, 0LL, 0LL, &phCredential, &ptsExpiry);
  if ( !v8 )
  {
    v4 = 1;
    v8 = AcquireCredentialsHandleW(0LL, &pPackage, 1u, 0LL, 0LL, 0LL, 0LL, &v22, &ptsExpiry);
    if ( !v8 )
    {
      v5 = 1;
      while ( 1 )
      {
        if ( pvContextBuffer )
        {
          FreeContextBuffer(pvContextBuffer);
          LODWORD(v15) = 0;
          pvContextBuffer = 0LL;
        }
        v8 = InitializeSecurityContextW(
               &phCredential,
               p_phNewContext,
               0LL,
               0x100u,
               0,
               0x10u,
               (PSecBufferDesc)((unsigned __int64)&v18 & -(__int64)(v13 != 0LL)),
               0,
               &phNewContext,
               &pInput,
               &pfContextAttr,
               &ptsExpiry);
        if ( v8 )
        {
          if ( v8 != 590610 )
            break;
        }
        p_phNewContext = &phNewContext;
        if ( v13 )
        {
          FreeContextBuffer(v13);
          LODWORD(v12) = 0;
          v13 = 0LL;
        }
        v8 = AcceptSecurityContext(
               &v22,
               p_phContext,
               &pInput,
               0x100u,
               0x10u,
               &phContext,
               &v18,
               &pfContextAttr,
               &ptsExpiry);
        if ( v8 )
        {
          if ( v8 != 590610 )
            break;
        }
        p_phContext = &phContext;
        if ( v8 != 590610 )
        {
          v8 = QuerySecurityContextToken(&phContext, a2);
          if ( v8 )
            break;
          goto LABEL_14;
        }
      }
    }
  }
  v3 = WfpReportSysErrorAsWinError(v9, "WfpAlepCreateTokenFromLogonId", v8);
LABEL_14:
  if ( v13 )
    FreeContextBuffer(v13);
  if ( pvContextBuffer )
    FreeContextBuffer(pvContextBuffer);
  if ( p_phContext )
    DeleteSecurityContext(p_phContext);
  if ( p_phNewContext )
    DeleteSecurityContext(p_phNewContext);
  if ( v5 )
    FreeCredentialsHandle(&v22);
  if ( v4 )
    FreeCredentialsHandle(&phCredential);
  if ( v3 )
    WfpReportError(v3, (int)"WfpAlepCreateTokenFromLogonId");
  return v3;
}
