/*
 * XREFs of sub_1800A8890 @ 0x1800A8890
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A8A48 @ 0x1800A8A48 (sub_1800A8A48.c)
 *     sub_1800A8AA0 @ 0x1800A8AA0 (sub_1800A8AA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800A8890(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r15d
  int v6; // r9d
  __int64 *v7; // rdx
  unsigned int v8; // ecx
  _QWORD *v9; // r8
  __int64 v11; // rax
  __int64 v12; // rbx
  bool v13; // zf
  unsigned int v14; // esi
  WCHAR *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  signed __int64 v18; // rsi
  __int64 v19; // rbx
  signed __int64 v20; // rdi
  __int64 v21; // rax
  _WORD *v22; // rcx
  __int64 v23; // rcx
  char *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rax
  signed __int64 v27; // r9
  __int16 v28; // cx
  char *v29; // rax
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // [rsp+20h] [rbp-E0h]
  __int64 v33; // [rsp+20h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v35; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v36[4]; // [rsp+50h] [rbp-B0h] BYREF
  char v37[128]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v38[64]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v39[264]; // [rsp+160h] [rbp+60h] BYREF
  char v40[256]; // [rsp+370h] [rbp+270h] BYREF

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v5 = -2147418113;
  if ( !*(_QWORD *)(a1 + 32) )
    return v5;
  v6 = *(_DWORD *)(a2 + 16);
  v7 = off_1805B0030;
  v38[0] = 0;
  v5 = 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = (_QWORD *)*v7;
    if ( v6 == *(_DWORD *)(*v7 + 16) )
    {
      v11 = *(_QWORD *)a2 - *v9;
      if ( *(_QWORD *)a2 == *v9 )
        v11 = *(_QWORD *)(a2 + 8) - v9[1];
      if ( !v11 )
        break;
    }
    ++v8;
    v7 += 3;
    if ( v8 >= 0xB )
      return v5;
  }
  v12 = 3LL * v8;
  sub_180055790(v38, 64LL, off_1805B0030[3 * v8 + 1]);
  v13 = *(_DWORD *)(a2 + 16) == 4;
  v14 = off_1805B0030[v12 + 2];
  pszPath = 0LL;
  if ( v13 )
  {
    v16 = *(_QWORD *)a2 - 0x11D1FA640CEF7D53LL;
    if ( *(_QWORD *)a2 == 0x11D1FA640CEF7D53LL )
      v16 = *(_QWORD *)(a2 + 8) + 0x1112E007FFFFFC5ELL;
    if ( !v16 )
    {
      if ( (int)sub_1800A8A48(a1 - 8, L"\\", v14, &v35, v36) < 0 )
      {
        v15 = pszPath;
      }
      else
      {
        LODWORD(v33) = v35[4];
        sub_180056860(v40, 128LL, (const char *)L"%d.%d.%d.%d", v35[5], v33, v35[7], v35[6]);
        v15 = (WCHAR *)v40;
        pszPath = (LPWSTR)v40;
      }
      if ( v15 )
        goto LABEL_15;
    }
  }
  if ( (int)sub_1800A8A48(a1 - 8, L"\\VarFileInfo\\Translation", v14, &v35, v36) < 0 )
    goto LABEL_13;
  if ( *(_DWORD *)(a2 + 16) != 28 )
    goto LABEL_12;
  v17 = *(_QWORD *)a2 - 0x101B2E9CD5CDD502LL;
  if ( *(_QWORD *)a2 == 0x101B2E9CD5CDD502LL )
    v17 = *(_QWORD *)(a2 + 8) + 0x5106D3D4FFF7686DLL;
  if ( v17 )
  {
LABEL_12:
    LODWORD(v32) = v35[1];
    sub_180056860(v37, 60LL, (const char *)L"\\StringFileInfo\\%04X%04X\\%s", *v35, v32, v38);
    if ( (int)sub_1800A8A48(a1 - 8, v37, v14, &pszPath, v36) < 0 )
    {
      sub_180056860(v37, 60LL, (const char *)L"\\StringFileInfo\\040904B0\\%s", v38);
      if ( (int)sub_1800A8A48(a1 - 8, v37, v14, &pszPath, v36) < 0 )
      {
        sub_180056860(v37, 60LL, (const char *)L"\\StringFileInfo\\040904E4\\%s", v38);
        if ( (int)sub_1800A8A48(a1 - 8, v37, v14, &pszPath, v36) < 0 )
        {
          sub_180056860(v37, 60LL, (const char *)L"\\StringFileInfo\\04090000\\%s", v38);
          v31 = sub_1800A8A48(a1 - 8, v37, v14, &pszPath, v36);
          v15 = pszPath;
          if ( v31 < 0 )
            v15 = 0LL;
          pszPath = v15;
          goto LABEL_14;
        }
      }
    }
LABEL_13:
    v15 = pszPath;
    goto LABEL_14;
  }
  v15 = v39;
  v18 = (unsigned __int64)v36[0] >> 2;
  v19 = 0LL;
  v39[0] = 0;
  pszPath = v39;
  if ( v18 )
  {
    v20 = 0LL;
    do
    {
      if ( (unsigned __int64)(v19 + 2) > 0x104 )
        break;
      if ( v20 )
      {
        v21 = 260LL;
        v22 = v39;
        do
        {
          if ( !*v22 )
            break;
          ++v22;
          --v21;
        }
        while ( v21 );
        if ( v21 )
          v23 = 260 - v21;
        else
          v23 = 0LL;
        if ( v21 )
        {
          v24 = (char *)&v39[v23];
          v25 = 260 - v23;
          if ( 260 != v23 )
          {
            v26 = 2147483646LL;
            v27 = (char *)L", " - v24;
            do
            {
              if ( !v26 )
                break;
              v28 = *(_WORD *)&v24[v27];
              if ( !v28 )
                break;
              *(_WORD *)v24 = v28;
              --v26;
              v24 += 2;
              --v25;
            }
            while ( v25 );
          }
          v29 = v24 - 2;
          if ( v25 )
            v29 = v24;
          *(_WORD *)v29 = 0;
        }
        v19 += 2LL;
      }
      if ( VerLanguageNameW(v35[2 * v20], &v39[v19], 260 - v19) > (unsigned __int64)(260 - v19) )
        break;
      v30 = -1LL;
      do
        ++v30;
      while ( v39[v19 + v30] );
      v19 += v30;
      ++v20;
    }
    while ( v20 < v18 );
    v15 = pszPath;
  }
  v39[259] = 0;
LABEL_14:
  if ( v15 )
  {
LABEL_15:
    PathRemoveBlanksW(v15);
    return (unsigned int)sub_1800A8AA0(pszPath);
  }
  return v5;
}
