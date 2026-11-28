/*
 * XREFs of sub_140038424 @ 0x140038424
 * Callers:
 *     sub_140038900 @ 0x140038900 (sub_140038900.c)
 * Callees:
 *     sub_140038278 @ 0x140038278 (sub_140038278.c)
 *     sub_1400382BC @ 0x1400382BC (sub_1400382BC.c)
 *     sub_1400522FC @ 0x1400522FC (sub_1400522FC.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_14005E998 @ 0x14005E998 (sub_14005E998.c)
 *     sub_140072AA0 @ 0x140072AA0 (sub_140072AA0.c)
 */

__int64 __fastcall sub_140038424(HKEY hkey)
{
  unsigned __int32 ValueW; // eax
  __int64 v3; // rdx
  PVOID v5; // rsi
  unsigned int v6; // edi
  unsigned __int32 v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // r14d
  int v10; // eax
  DWORD v11; // eax
  __int64 v12; // rdx
  DWORD v13; // edi
  const WCHAR *v14; // rbx
  int v15; // eax
  DWORD v16; // eax
  __int64 v17; // rdx
  DWORD v18; // r15d
  const WCHAR *v19; // rdi
  __int64 v20; // rdx
  LPCWSTR v21; // [rsp+40h] [rbp-20h] BYREF
  LPWSTR lpDst; // [rsp+48h] [rbp-18h] BYREF
  LPWSTR v23; // [rsp+50h] [rbp-10h] BYREF
  PVOID pvData; // [rsp+58h] [rbp-8h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  DWORD pcbData; // [rsp+98h] [rbp+38h] BYREF
  unsigned int v27; // [rsp+A0h] [rbp+40h] BYREF
  LPCWSTR lpSrc; // [rsp+A8h] [rbp+48h] BYREF

  pcbData = 0;
  ValueW = RegGetValueW(hkey, 0LL, L"FileName", 0x20000002u, 0LL, 0LL, &pcbData);
  if ( ValueW )
    return sub_140072AA0(retaddr, 30LL, "internal\\onecoreuapshell\\inc\\stopoobelogging.h", ValueW);
  sub_140038278(&pvData, v3, (pcbData >> 1) + 1);
  v5 = pvData;
  if ( pvData )
  {
    v7 = RegGetValueW(hkey, 0LL, L"FileName", 0x20000002u, 0LL, pvData, &pcbData);
    if ( v7 )
    {
      v8 = 34LL;
    }
    else
    {
      v27 = 0;
      pcbData = 4;
      v7 = RegGetValueW(hkey, 0LL, L"FileMax", 0x20000018u, 0LL, &v27, &pcbData);
      if ( !v7 )
      {
        v9 = 1;
        if ( v27 )
        {
          while ( 1 )
          {
            lpSrc = 0LL;
            v10 = sub_1400382BC((__int64)&lpSrc, (__int64)L"%ws.%03d", v5, v9);
            v6 = v10;
            if ( v10 < 0 )
              break;
            v11 = ExpandEnvironmentStringsW(lpSrc, 0LL, 0);
            v13 = v11;
            if ( !v11 )
            {
              v6 = sub_1400522FC(retaddr, 45LL, "internal\\onecoreuapshell\\inc\\stopoobelogging.h");
              goto LABEL_38;
            }
            sub_140038278(&lpDst, v12, v11);
            v14 = lpDst;
            if ( !lpDst )
            {
              v6 = -2147024882;
              sub_14005231C(retaddr, 47LL, "internal\\onecoreuapshell\\inc\\stopoobelogging.h", 2147942414LL);
              goto LABEL_35;
            }
            if ( !ExpandEnvironmentStringsW(lpSrc, lpDst, v13) )
            {
              v6 = sub_1400522FC(retaddr, 48LL, "internal\\onecoreuapshell\\inc\\stopoobelogging.h");
              goto LABEL_35;
            }
            if ( !PathFileExistsW(v14) )
            {
              sub_14005E998(&lpDst);
              sub_14005E998(&lpSrc);
              goto LABEL_22;
            }
            v21 = 0LL;
            v15 = sub_1400382BC(
                    (__int64)&v21,
                    (__int64)L"%%programdata%%\\microsoft\\diagnosis\\etllogs\\CloudExperienceHostOobe.%03d.etl",
                    v9);
            v6 = v15;
            if ( v15 < 0 )
            {
              sub_14005231C(retaddr, 54LL, "internal\\onecoreuapshell\\inc\\stopoobelogging.h", (unsigned int)v15);
LABEL_31:
              sub_14005E998(&v21);
LABEL_35:
              sub_14005E998(&lpDst);
              goto LABEL_38;
            }
            v16 = ExpandEnvironmentStringsW(v21, 0LL, 0);
            v18 = v16;
            if ( !v16 )
            {
              v6 = sub_1400522FC(retaddr, 56LL, "internal\\onecoreuapshell\\inc\\stopoobelogging.h");
              goto LABEL_31;
            }
            sub_140038278(&v23, v17, v16);
            v19 = v23;
            if ( !v23 )
            {
              v6 = -2147024882;
              sub_14005231C(retaddr, 58LL, "internal\\onecoreuapshell\\inc\\stopoobelogging.h", 2147942414LL);
              goto LABEL_28;
            }
            if ( !ExpandEnvironmentStringsW(v21, v23, v18) )
            {
              v20 = 59LL;
              goto LABEL_25;
            }
            if ( !CopyFileW(v14, v19, 1) )
            {
              v20 = 62LL;
LABEL_25:
              v6 = sub_1400522FC(retaddr, v20, "internal\\onecoreuapshell\\inc\\stopoobelogging.h");
LABEL_28:
              sub_14005E998(&v23);
              goto LABEL_31;
            }
            sub_14005E998(&v23);
            sub_14005E998(&v21);
            sub_14005E998(&lpDst);
            sub_14005E998(&lpSrc);
            if ( ++v9 > v27 )
              goto LABEL_22;
          }
          sub_14005231C(retaddr, 43LL, "internal\\onecoreuapshell\\inc\\stopoobelogging.h", (unsigned int)v10);
LABEL_38:
          sub_14005E998(&lpSrc);
        }
        else
        {
LABEL_22:
          v6 = 0;
        }
        goto LABEL_23;
      }
      v8 = 37LL;
    }
    v6 = sub_140072AA0(retaddr, v8, "internal\\onecoreuapshell\\inc\\stopoobelogging.h", v7);
  }
  else
  {
    v6 = -2147024882;
    sub_14005231C(retaddr, 33LL, "internal\\onecoreuapshell\\inc\\stopoobelogging.h", 2147942414LL);
  }
LABEL_23:
  sub_14005E998(&pvData);
  return v6;
}
