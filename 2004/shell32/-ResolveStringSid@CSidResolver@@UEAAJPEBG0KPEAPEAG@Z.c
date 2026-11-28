/*
 * XREFs of ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x180055240
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800555A0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x180055720 (-_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall CSidResolver::ResolveStringSid(
        const WCHAR **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // rdx
  int Error; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  const WCHAR *v14; // rdi
  WCHAR *v15; // rcx
  WCHAR *v16; // rcx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // r15
  wchar_t *v19; // rax
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rbp
  wchar_t *v22; // rax
  unsigned __int64 v23; // rsi
  char *v24; // rax
  char *v25; // r9
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rax
  char *v28; // rdi
  char *v29; // rdx
  int v30; // r10d
  __int64 v31; // r8
  __int16 v32; // cx
  unsigned __int64 v33; // rsi
  int v35; // eax
  int v36; // edx
  const WCHAR *v37; // r8
  __int64 v38; // r9
  int v39; // [rsp+40h] [rbp-78h]
  PSID Sid; // [rsp+48h] [rbp-70h] BYREF

  *a5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &ResolveUserNames_ResolveStringSid_Start);
  v9 = -1LL;
  if ( (a4 & 0x20000000) == 0 )
    goto LABEL_59;
  *a5 = 0LL;
  a4 &= ~0x20000000u;
  v10 = this[7];
  Error = -2147319765;
  if ( v10 )
  {
    if ( this[8] )
    {
      if ( this[10] )
      {
        v35 = *((_DWORD *)this + 18);
        if ( v35 )
        {
          if ( (v35 & 0xEFFFFFF8) == 0 && !StrCmpICW(a2, v10) && !StrCmpICW(a3, this[8]) && a4 == *((_DWORD *)this + 18) )
          {
            v37 = this[10];
            v38 = -1LL;
            do
              ++v38;
            while ( v37[v38] );
            Error = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)this, v36, (_DWORD)v37, v38);
          }
        }
      }
    }
  }
  if ( Error == -2147319765 )
  {
LABEL_59:
    if ( ConvertStringSidToSidW(a3, &Sid) || (Error = ResultFromKnownLastError(v13, v12), Error >= 0) )
    {
      v39 = CSidResolver::_ResolveSingleSid((CSidResolver *)(this - 1), a2, Sid, a4, a5);
      Error = v39;
      if ( v39 < 0 )
      {
LABEL_37:
        LocalFree(Sid);
        goto LABEL_38;
      }
      v14 = *a5;
      CoTaskMemFree((LPVOID)this[7]);
      v15 = (WCHAR *)this[8];
      this[7] = 0LL;
      CoTaskMemFree(v15);
      v16 = (WCHAR *)this[10];
      this[8] = 0LL;
      *((_DWORD *)this + 18) = 0;
      CoTaskMemFree(v16);
      this[10] = 0LL;
      v17 = -1LL;
      do
        ++v17;
      while ( a2[v17] );
      this[7] = 0LL;
      v18 = v17 + 1;
      if ( v17 + 1 < v17 )
        goto LABEL_36;
      if ( !is_mul_ok(v18, 2uLL) )
        goto LABEL_36;
      v19 = (wchar_t *)CoTaskMemAlloc(2 * v18);
      this[7] = v19;
      if ( !v19 )
        goto LABEL_36;
      StringCchCopyNExW(v19, v17 + 1, a2, v17, 0LL, 0LL, 0x300u);
      v20 = -1LL;
      do
        ++v20;
      while ( a3[v20] );
      v21 = v20 + 1;
      this[8] = 0LL;
      if ( v20 + 1 < v20 )
        goto LABEL_36;
      if ( !is_mul_ok(v21, 2uLL) )
        goto LABEL_36;
      v22 = (wchar_t *)CoTaskMemAlloc(2 * v21);
      this[8] = v22;
      if ( !v22 )
        goto LABEL_36;
      StringCchCopyNExW(v22, v20 + 1, a3, v20, 0LL, 0LL, 0x300u);
      do
        ++v9;
      while ( v14[v9] );
      v23 = v9 + 1;
      this[10] = 0LL;
      if ( v9 + 1 < v9
        || !is_mul_ok(v23, 2uLL)
        || (v24 = (char *)CoTaskMemAlloc(2 * v23), this[10] = (const WCHAR *)v24, (v25 = v24) == 0LL) )
      {
LABEL_36:
        Error = v39;
        goto LABEL_37;
      }
      if ( v23 > 0x7FFFFFFF )
        goto LABEL_56;
      if ( v9 < 0x7FFFFFFF )
      {
        if ( !v14 )
        {
          v14 = &pszStart;
          v9 = 0LL;
        }
        if ( v23 )
        {
          v26 = v9 - v23;
          v27 = v23;
          v28 = (char *)((char *)v14 - v25);
          v29 = v25;
          v30 = 0;
          v31 = 0LL;
          while ( v27 + v26 )
          {
            v32 = *(_WORD *)&v28[(_QWORD)v29];
            if ( !v32 )
              break;
            *(_WORD *)v29 = v32;
            ++v31;
            v29 += 2;
            if ( !--v27 )
            {
              v29 -= 2;
              v30 = -2147024774;
              --v31;
              break;
            }
          }
          v33 = v23 - v31;
          *(_WORD *)v29 = 0;
          if ( v30 >= 0 && v33 > 1 && 2 * v33 > 2 )
            memset_0(&v25[2 * v31 + 2], 0, 2 * v33 - 2);
        }
        goto LABEL_35;
      }
      if ( v9 != -1LL )
LABEL_56:
        *(_WORD *)v24 = 0;
LABEL_35:
      *((_DWORD *)this + 18) = a4;
      goto LABEL_36;
    }
  }
LABEL_38:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &ResolveUserNames_ResolveStringSid_Stop);
  return (unsigned int)Error;
}
