/*
 * XREFs of sub_1804EA664 @ 0x1804EA664
 * Callers:
 *     sub_1804E8B00 @ 0x1804E8B00 (sub_1804E8B00.c)
 *     sub_1804E9E88 @ 0x1804E9E88 (sub_1804E9E88.c)
 *     sub_1804E9FDC @ 0x1804E9FDC (sub_1804E9FDC.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026893C @ 0x18026893C (sub_18026893C.c)
 *     sub_1804E7BAC @ 0x1804E7BAC (sub_1804E7BAC.c)
 *     sub_1804E7C90 @ 0x1804E7C90 (sub_1804E7C90.c)
 */

__int64 __fastcall sub_1804EA664(__int64 a1, const WCHAR *a2)
{
  unsigned __int64 v2; // r15
  WCHAR *v5; // rsi
  WCHAR *v6; // rbx
  unsigned __int64 v7; // r9
  int v8; // eax
  int v9; // edi
  __int64 v10; // r14
  unsigned int v11; // r14d
  WCHAR v12; // ax
  DWORD v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  const WCHAR *v21; // rdx
  volatile __int64 *v22; // rcx
  const WCHAR *v23; // rdx
  HLOCAL v25; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  DWORD nLength; // [rsp+40h] [rbp-20h] BYREF
  WCHAR LocalName; // [rsp+44h] [rbp-1Ch] BYREF
  int v29; // [rsp+46h] [rbp-1Ah]

  v2 = -1LL;
  hMem = 0LL;
  v25 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    v8 = sub_180040420(a1, (__int64)a2, a2, v7, 1LL, (char **)&hMem);
    v5 = (WCHAR *)hMem;
    v9 = v8;
  }
  else
  {
    v9 = -2147024809;
  }
  if ( v9 < 0 )
    goto LABEL_36;
  v10 = -1LL;
  do
    ++v10;
  while ( v5[v10] );
  nLength = 260;
  v11 = v10 + 1;
  v9 = sub_1800B1060(a1, 64, 0x104uLL, &v25);
  if ( v9 < 0 )
    goto LABEL_35;
  v6 = (WCHAR *)v25;
  if ( v5[1] == 58 )
  {
    v12 = *v5;
    v29 = 58;
    LocalName = v12;
    v13 = sub_18026893C(&LocalName, (LPWSTR)v25, &nLength);
    if ( v13 != 234 )
    {
LABEL_14:
      if ( !v13 && *v6 == 92 && v6[1] == 92 )
      {
        sub_18007B840(v6, nLength, (__int64)(v5 + 2));
        if ( (int)sub_180055790(v5, v11, (__int64)v6) < 0 )
        {
          LocalFree(v5);
          do
            ++v2;
          while ( v6[v2] );
          v17 = sub_180040420(v16, v15, v6, v2, 1LL, (char **)&hMem);
          v5 = (WCHAR *)hMem;
          v9 = v17;
          if ( v17 < 0 )
            goto LABEL_36;
        }
      }
      goto LABEL_21;
    }
    nLength += v11;
    v9 = sub_1800B1060(v14, 64, nLength, &v25);
    if ( v9 >= 0 )
    {
      v6 = (WCHAR *)v25;
      v13 = sub_18026893C(&LocalName, (LPWSTR)v25, &nLength);
      goto LABEL_14;
    }
LABEL_35:
    v6 = (WCHAR *)v25;
    goto LABEL_36;
  }
LABEL_21:
  v18 = (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD, _QWORD))(*(_QWORD *)qword_1806D8768 + 32LL))(
          qword_1806D8768,
          v6,
          nLength,
          0LL);
  v9 = v18;
  if ( v18 >= 0 )
  {
    if ( v18 != 458986 )
      goto LABEL_39;
    LocalFree(v6);
    nLength = 2084;
    v20 = sub_1800B1060(v19, 64, 0x824uLL, &v25);
    v6 = (WCHAR *)v25;
    v9 = v20;
    if ( v20 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64, HLOCAL, _QWORD, _QWORD))(*(_QWORD *)qword_1806D8768 + 32LL))(
             qword_1806D8768,
             v25,
             nLength,
             0LL);
    if ( !v9 )
    {
LABEL_39:
      if ( StrCmpICW(v6, v5) )
      {
        if ( (unsigned int)sub_1804E7C90(a2) )
          v21 = 0LL;
        else
          v21 = a2;
        sub_1800A6FD0((volatile __int64 *)(a1 + 5480), v21);
        v9 = (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)qword_1806D8768 + 40LL))(
               qword_1806D8768,
               v5,
               0LL);
      }
      sub_1804E7BAC(v5, v6, nLength);
      v22 = (volatile __int64 *)(a1 + 5504);
      v23 = v6;
      if ( *(_QWORD *)(a1 + 5480) )
        v23 = *(const WCHAR **)(a1 + 5480);
      if ( !*v22 )
        sub_1800A6FD0(v22, v23);
    }
  }
LABEL_36:
  LocalFree(v5);
  LocalFree(v6);
  return (unsigned int)v9;
}
