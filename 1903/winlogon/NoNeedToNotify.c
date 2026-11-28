/*
 * XREFs of NoNeedToNotify @ 0x140012950
 * Callers:
 *     MprNotifyAppStart @ 0x14001286C (MprNotifyAppStart.c)
 *     MprChangePasswordNotify @ 0x1400815C0 (MprChangePasswordNotify.c)
 *     MprLogonNotify @ 0x140081834 (MprLogonNotify.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400054B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     AddSQMDataPoint @ 0x14008118C (AddSQMDataPoint.c)
 */

__int64 __fastcall NoNeedToNotify(int a1)
{
  BYTE *v1; // rbx
  _WORD *v2; // r13
  WCHAR *v3; // r12
  int v4; // r14d
  unsigned int v5; // esi
  LSTATUS v6; // edi
  DWORD v7; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *v9; // r15
  __int16 v10; // ax
  BYTE *v11; // rsi
  int v12; // r8d
  __int64 v13; // rax
  WCHAR *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  const wchar_t *v17; // rcx
  __int64 v18; // rdi
  wchar_t *v19; // rdx
  __int64 v20; // r9
  LSTATUS v21; // eax
  HANDLE v22; // rax
  HANDLE v23; // rax
  __int64 v24; // r14
  __int64 v25; // rdi
  HANDLE v26; // rax
  __int64 v27; // rax
  _WORD *v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdi
  HANDLE v31; // rax
  __int64 v32; // rcx
  const wchar_t *v33; // rdx
  __int64 v34; // rax
  wchar_t *v35; // r9
  __int64 v36; // r10
  int v37; // edx
  __int64 v38; // rcx
  WCHAR *v39; // rax
  __int64 v40; // r8
  __int64 v41; // rcx
  WCHAR *v42; // rdx
  __int64 v43; // rax
  WCHAR *v44; // r9
  __int64 v45; // r10
  HANDLE v46; // rax
  int v48; // [rsp+34h] [rbp-574h]
  DWORD Type; // [rsp+38h] [rbp-570h] BYREF
  BYTE *v50; // [rsp+40h] [rbp-568h]
  DWORD cbData; // [rsp+48h] [rbp-560h] BYREF
  DWORD lpcbData; // [rsp+4Ch] [rbp-55Ch] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-558h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-550h] BYREF
  _WORD *v55; // [rsp+60h] [rbp-548h]
  WCHAR *v56; // [rsp+68h] [rbp-540h]
  BYTE Data[4]; // [rsp+70h] [rbp-538h] BYREF
  int v58; // [rsp+74h] [rbp-534h]
  BYTE *v59; // [rsp+78h] [rbp-530h]
  _WORD *v60; // [rsp+80h] [rbp-528h]
  __int64 v61; // [rsp+88h] [rbp-520h]
  WCHAR *v62; // [rsp+90h] [rbp-518h]
  __int64 v63; // [rsp+98h] [rbp-510h]
  __int64 v64; // [rsp+A0h] [rbp-508h]
  WCHAR *v65; // [rsp+A8h] [rbp-500h]
  __int64 v66; // [rsp+B0h] [rbp-4F8h]
  __int64 v67; // [rsp+B8h] [rbp-4F0h]
  wchar_t *v68; // [rsp+C0h] [rbp-4E8h]
  __int64 v69; // [rsp+C8h] [rbp-4E0h]
  BYTE *v70; // [rsp+D0h] [rbp-4D8h]
  __int64 v71; // [rsp+D8h] [rbp-4D0h]
  __int64 v72; // [rsp+E0h] [rbp-4C8h]
  const wchar_t *v73; // [rsp+E8h] [rbp-4C0h]
  __int64 v74; // [rsp+F0h] [rbp-4B8h]
  __int64 v75; // [rsp+F8h] [rbp-4B0h]
  WCHAR *v76; // [rsp+100h] [rbp-4A8h]
  __int64 v77; // [rsp+108h] [rbp-4A0h]
  WCHAR *v78; // [rsp+110h] [rbp-498h]
  __int64 v79; // [rsp+118h] [rbp-490h]
  __int64 v80; // [rsp+120h] [rbp-488h]
  WCHAR *v81; // [rsp+128h] [rbp-480h]
  __int64 v82; // [rsp+130h] [rbp-478h]
  const wchar_t *v83; // [rsp+138h] [rbp-470h]
  __int64 v84; // [rsp+140h] [rbp-468h]
  __int64 v85; // [rsp+148h] [rbp-460h]
  WCHAR v86[264]; // [rsp+150h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+360h] [rbp-248h] BYREF

  v58 = a1;
  hKey = 0LL;
  phkResult = 0LL;
  v1 = 0LL;
  v50 = 0LL;
  v2 = 0LL;
  v55 = 0LL;
  v3 = 0LL;
  v56 = 0LL;
  cbData = 0;
  v4 = 0;
  v48 = 0;
  lpcbData = 0;
  memset_0(v86, 0, 0x208uLL);
  memset_0(Dst, 0, 0x208uLL);
  v5 = 1;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"system\\CurrentControlSet\\Control\\NetworkProvider\\Order", 0, 1u, &hKey);
  if ( v6 )
    goto LABEL_106;
  v6 = RegQueryValueExW(hKey, L"ProviderOrder", 0LL, &Type, 0LL, &cbData);
  if ( v6 )
    goto LABEL_106;
  v7 = cbData;
  ProcessHeap = GetProcessHeap();
  v1 = (BYTE *)HeapAlloc(ProcessHeap, 0, v7);
  v50 = v1;
  if ( !v1 )
    goto LABEL_106;
  v6 = RegQueryValueExW(hKey, L"ProviderOrder", 0LL, &Type, v1, &cbData);
  if ( v6 )
    goto LABEL_106;
  if ( Type != 1 || cbData < 2 || *(_WORD *)&v1[2 * ((unsigned __int64)cbData >> 1) - 2] )
  {
    v6 = 11;
    goto LABEL_106;
  }
  v9 = v1;
  v59 = v1;
  while ( 1 )
  {
    v10 = *(_WORD *)v9;
    if ( !*(_WORD *)v9 )
    {
      v6 = 0;
      goto LABEL_78;
    }
    v2 = 0LL;
    v55 = 0LL;
    v3 = 0LL;
    v56 = 0LL;
    if ( v10 == 44 )
    {
      v9 += 2;
      v59 = v9;
      goto LABEL_35;
    }
    v11 = v9;
    while ( v10 && v10 != 44 )
    {
      v9 += 2;
      v59 = v9;
      v10 = *(_WORD *)v9;
    }
    v24 = (v9 - v11) >> 1;
    if ( !(_DWORD)v24 )
    {
      v5 = 1;
LABEL_104:
      v4 = v48;
      goto LABEL_35;
    }
    v25 = (unsigned int)(v24 + 1);
    v26 = GetProcessHeap();
    v2 = HeapAlloc(v26, 0, 2 * v25);
    v55 = v2;
    if ( !v2 )
      goto LABEL_79;
    if ( (unsigned __int64)(v25 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v24 != -1 )
        *v2 = 0;
    }
    else
    {
      v27 = 2147483646LL;
      v72 = 2147483646LL;
      v70 = v11;
      v71 = (unsigned int)(v24 + 1);
      v28 = v2;
      v60 = v2;
      v29 = 0LL;
      v61 = 0LL;
      while ( v25 )
      {
        if ( !v27 || !*(_WORD *)v11 )
          goto LABEL_51;
        *v28++ = *(_WORD *)v11;
        v60 = v28;
        v11 += 2;
        v70 = v11;
        v71 = --v25;
        v72 = --v27;
        v61 = ++v29;
      }
      v60 = --v28;
      v61 = v29 - 1;
LABEL_51:
      *v28 = 0;
    }
    v30 = (unsigned int)(v24 + 51);
    v31 = GetProcessHeap();
    v3 = (WCHAR *)HeapAlloc(v31, 0, 2 * v30);
    v56 = v3;
    if ( !v3 )
    {
LABEL_79:
      v6 = 8;
      v5 = 1;
      goto LABEL_80;
    }
    if ( (unsigned __int64)(v30 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v24 != -51 )
        *v3 = 0;
    }
    else
    {
      v32 = 2147483646LL;
      v75 = 2147483646LL;
      v33 = L"system\\CurrentControlSet\\Services\\";
      v73 = L"system\\CurrentControlSet\\Services\\";
      v34 = (unsigned int)v30;
      v74 = (unsigned int)v30;
      v35 = (wchar_t *)v3;
      v62 = v3;
      v36 = 0LL;
      v63 = 0LL;
      while ( v34 )
      {
        if ( !v32 || !*v33 )
          goto LABEL_59;
        *v35++ = *v33;
        v62 = (WCHAR *)v35;
        v73 = ++v33;
        v74 = --v34;
        v75 = --v32;
        v63 = ++v36;
      }
      v62 = (WCHAR *)--v35;
      v63 = v36 - 1;
LABEL_59:
      *v35 = 0;
    }
    v37 = 0;
    if ( (unsigned __int64)(v30 - 1) > 0x7FFFFFFE )
      v37 = -2147024809;
    if ( v37 < 0 )
    {
      v40 = 0LL;
      v64 = 0LL;
    }
    else
    {
      v38 = (unsigned int)(v24 + 51);
      v77 = v38;
      v39 = v3;
      v76 = v3;
      v37 = 0;
      while ( v38 )
      {
        if ( !*v39 )
        {
          v64 = v30 - v38;
          goto LABEL_68;
        }
        v76 = ++v39;
        v77 = --v38;
      }
      v37 = -2147024809;
      v64 = 0LL;
LABEL_68:
      v40 = v64;
    }
    if ( v37 >= 0 )
    {
      v41 = 2147483646LL;
      v80 = 2147483646LL;
      v42 = v2;
      v78 = v2;
      v43 = v30 - v40;
      v79 = v30 - v40;
      v44 = &v3[v40];
      v65 = v44;
      v45 = 0LL;
      v66 = 0LL;
      while ( v43 )
      {
        if ( !v41 || !*v42 )
          goto LABEL_15;
        *v44++ = *v42;
        v65 = v44;
        v78 = ++v42;
        v79 = --v43;
        v80 = --v41;
        v66 = ++v45;
      }
      v65 = --v44;
      v66 = v45 - 1;
LABEL_15:
      *v44 = 0;
    }
    v12 = 0;
    if ( (unsigned __int64)(v30 - 1) > 0x7FFFFFFE )
      v12 = -2147024809;
    if ( v12 < 0 )
    {
      v15 = 0LL;
      v67 = 0LL;
    }
    else
    {
      v13 = (unsigned int)(v24 + 51);
      v82 = v13;
      v14 = v3;
      v81 = v3;
      v12 = 0;
      while ( v13 )
      {
        if ( !*v14 )
        {
          v67 = v30 - v13;
          goto LABEL_24;
        }
        v81 = ++v14;
        v82 = --v13;
      }
      v12 = -2147024809;
      v67 = 0LL;
LABEL_24:
      v15 = v67;
    }
    if ( v12 >= 0 )
    {
      v16 = 2147483646LL;
      v85 = 2147483646LL;
      v17 = L"\\NetworkProvider";
      v83 = L"\\NetworkProvider";
      v18 = v30 - v15;
      v84 = v18;
      v19 = (wchar_t *)&v3[v15];
      v68 = v19;
      v20 = 0LL;
      v69 = 0LL;
      while ( v18 )
      {
        if ( !v16 || !*v17 )
          goto LABEL_31;
        *v19++ = *v17;
        v68 = v19;
        v83 = ++v17;
        v84 = --v18;
        v85 = --v16;
        v69 = ++v20;
      }
      v68 = --v19;
      v69 = v20 - 1;
LABEL_31:
      *v19 = 0;
    }
    v5 = 1;
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 1u, &phkResult);
    if ( v6 )
      goto LABEL_80;
    lpcbData = 4;
    v21 = RegQueryValueExW(phkResult, L"Class", 0LL, &Type, Data, &lpcbData);
    v6 = v21;
    if ( v21 )
    {
      v4 = v48;
      if ( v21 != 2 )
        goto LABEL_78;
      goto LABEL_35;
    }
    if ( Type != 4 )
      break;
    if ( (Data[0] & 2) == 0 )
      goto LABEL_104;
    v6 = 0;
    v4 = 1;
    v48 = 1;
    if ( !v58 || !(unsigned int)WinSqmIsOptedIn() )
      goto LABEL_78;
    lpcbData = 520;
    if ( !RegQueryValueExW(phkResult, L"ProviderPath", 0LL, &Type, (LPBYTE)v86, &lpcbData)
      && Type == 2
      && ExpandEnvironmentStringsW(v86, Dst, 0x104u) )
    {
      AddSQMDataPoint(Dst);
    }
LABEL_35:
    if ( v2 )
    {
      v22 = GetProcessHeap();
      HeapFree(v22, 0, v2);
      v2 = 0LL;
      v55 = 0LL;
    }
    if ( v3 )
    {
      v23 = GetProcessHeap();
      HeapFree(v23, 0, v3);
      v3 = 0LL;
      v56 = 0LL;
    }
    if ( phkResult )
    {
      RegCloseKey(phkResult);
      phkResult = 0LL;
    }
  }
  v6 = 11;
LABEL_80:
  v4 = v48;
LABEL_78:
  v1 = v50;
LABEL_106:
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( v1 )
  {
    v46 = GetProcessHeap();
    HeapFree(v46, 0, v1);
  }
  if ( v2 )
    MemoryFree(v2);
  if ( v3 )
    MemoryFree(v3);
  if ( v6 || v4 )
    return 0;
  return v5;
}
