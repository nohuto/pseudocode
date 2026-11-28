/*
 * XREFs of sub_14000C190 @ 0x14000C190
 * Callers:
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140023990 @ 0x140023990 (sub_140023990.c)
 * Callees:
 *     sub_14000AC00 @ 0x14000AC00 (sub_14000AC00.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14005579C @ 0x14005579C (sub_14005579C.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000C190(__int64 a1, unsigned int a2)
{
  WCHAR *v4; // r14
  int v5; // r12d
  unsigned int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rcx
  const wchar_t *v9; // r8
  __int64 v10; // rax
  wchar_t *v11; // rdx
  int v12; // r11d
  __int64 v13; // r10
  __int64 v14; // rax
  const WCHAR *v15; // rcx
  __int64 v16; // rax
  WCHAR *v17; // rcx
  __int64 v18; // rdi
  WCHAR *v19; // rax
  __int64 v20; // r8
  unsigned __int32 v21; // edi
  LSTATUS v22; // eax
  HANDLE v23; // rax
  _QWORD *v24; // rcx
  void *v25; // r10
  unsigned int v26; // edi
  __int64 v27; // rdi
  HANDLE ProcessHeap; // rax
  const WCHAR *v29; // rbx
  __int64 v30; // rdx
  const WCHAR *v31; // r8
  __int64 v32; // rcx
  WCHAR *v33; // r9
  __int64 v34; // r10
  __int64 v35; // rcx
  const WCHAR *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rdx
  const wchar_t *v39; // r8
  __int64 v40; // rax
  wchar_t *v41; // rcx
  __int64 v42; // r10
  __int64 v43; // rdi
  __int64 v44; // rax
  DWORD LastError; // eax
  unsigned int v46; // eax
  __int64 v47; // r8
  unsigned int v48; // eax
  DWORD cbData; // [rsp+34h] [rbp-1C4h] BYREF
  int v51; // [rsp+38h] [rbp-1C0h]
  int v52; // [rsp+3Ch] [rbp-1BCh]
  HKEY hKey; // [rsp+40h] [rbp-1B8h] BYREF
  wchar_t *v54; // [rsp+48h] [rbp-1B0h]
  __int64 v55; // [rsp+50h] [rbp-1A8h]
  const WCHAR *v56; // [rsp+58h] [rbp-1A0h]
  __int64 v57; // [rsp+60h] [rbp-198h]
  __int64 v58; // [rsp+68h] [rbp-190h]
  wchar_t *v59; // [rsp+70h] [rbp-188h]
  __int64 v60; // [rsp+78h] [rbp-180h]
  __int64 v61; // [rsp+80h] [rbp-178h]
  WCHAR *v62; // [rsp+88h] [rbp-170h]
  __int64 v63; // [rsp+90h] [rbp-168h]
  const WCHAR *v64; // [rsp+98h] [rbp-160h]
  const wchar_t *v65; // [rsp+A0h] [rbp-158h]
  __int64 v66; // [rsp+A8h] [rbp-150h]
  __int64 v67; // [rsp+B0h] [rbp-148h]
  const WCHAR *v68; // [rsp+B8h] [rbp-140h]
  __int64 v69; // [rsp+C0h] [rbp-138h]
  __int64 v70; // [rsp+C8h] [rbp-130h]
  const WCHAR *v71; // [rsp+D0h] [rbp-128h]
  __int64 v72; // [rsp+D8h] [rbp-120h]
  const wchar_t *v73; // [rsp+E0h] [rbp-118h]
  __int64 v74; // [rsp+E8h] [rbp-110h]
  __int64 v75; // [rsp+F0h] [rbp-108h]
  const WCHAR *v76; // [rsp+F8h] [rbp-100h]
  __int64 v77; // [rsp+100h] [rbp-F8h]
  WCHAR *v78; // [rsp+108h] [rbp-F0h]
  __int64 v79; // [rsp+110h] [rbp-E8h]
  __int64 v80; // [rsp+118h] [rbp-E0h]
  char JobObjectInformation[40]; // [rsp+120h] [rbp-D8h] BYREF
  int v82; // [rsp+148h] [rbp-B0h]
  wchar_t v83[56]; // [rsp+150h] [rbp-A8h] BYREF

  v4 = 0LL;
  v64 = 0LL;
  hKey = 0LL;
  v5 = 1;
  v52 = 1;
  v6 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL);
  v7 = 2147483646LL;
  v8 = 2147483646LL;
  v67 = 2147483646LL;
  v9 = L"Session";
  v65 = L"Session";
  v10 = 50LL;
  v66 = 50LL;
  v11 = v83;
  v54 = v83;
  v12 = 0;
  v13 = 0LL;
  v55 = 0LL;
  while ( v10 )
  {
    if ( !v8 || !*v9 )
      goto LABEL_66;
    *v11++ = *v9;
    v54 = v11;
    v65 = ++v9;
    v66 = --v10;
    v67 = --v8;
    v55 = ++v13;
  }
  v54 = --v11;
  v55 = v13 - 1;
  v12 = -2147024774;
LABEL_66:
  *v11 = 0;
  if ( v12 < 0 )
    goto LABEL_84;
  v43 = -1LL;
  v44 = -1LL;
  do
    ++v44;
  while ( v83[v44] );
  ultow(v6, &v83[v44], 10);
  do
    ++v43;
  while ( v83[v43] );
  v27 = v43 + 60;
  ProcessHeap = GetProcessHeap();
  v29 = (const WCHAR *)HeapAlloc(ProcessHeap, 8u, 2 * v27);
  if ( !v29 )
  {
    v21 = 14;
    goto LABEL_27;
  }
  v12 = 0;
  if ( (unsigned __int64)(v27 - 1) > 0x7FFFFFFE )
    v12 = -2147024809;
  v51 = v12;
  if ( v12 < 0 )
  {
    if ( v27 )
      *v29 = 0;
  }
  else
  {
    v30 = 2147483646LL;
    v70 = 2147483646LL;
    v31 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility";
    v68 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility";
    v32 = v27;
    v69 = v27;
    v33 = (WCHAR *)v29;
    v56 = v29;
    v12 = 0;
    v34 = 0LL;
    v57 = 0LL;
    while ( v32 )
    {
      if ( !v30 || !*v31 )
        goto LABEL_49;
      *v33++ = *v31;
      v56 = v33;
      v68 = ++v31;
      v69 = --v32;
      v70 = --v30;
      v57 = ++v34;
    }
    v56 = --v33;
    v57 = v34 - 1;
    v12 = -2147024774;
LABEL_49:
    *v33 = 0;
    v51 = v12;
  }
  if ( v12 < 0 )
    goto LABEL_84;
  v12 = 0;
  if ( (unsigned __int64)(v27 - 1) > 0x7FFFFFFE )
    v12 = -2147024809;
  if ( v12 < 0 )
  {
    v37 = 0LL;
    v58 = 0LL;
  }
  else
  {
    v35 = v27;
    v72 = v27;
    v36 = v29;
    v71 = v29;
    v12 = 0;
    while ( v35 )
    {
      if ( !*v36 )
      {
        v58 = v27 - v35;
        goto LABEL_59;
      }
      v71 = ++v36;
      v72 = --v35;
    }
    v12 = -2147024809;
    v58 = 0LL;
LABEL_59:
    v37 = v58;
  }
  if ( v12 < 0 )
    goto LABEL_84;
  v38 = 2147483646LL;
  v75 = 2147483646LL;
  v39 = L"\\";
  v73 = L"\\";
  v40 = v27 - v37;
  v74 = v27 - v37;
  v41 = (wchar_t *)&v29[v37];
  v59 = v41;
  v12 = 0;
  v42 = 0LL;
  v60 = 0LL;
  while ( v40 )
  {
    if ( !v38 || !*v39 )
      goto LABEL_6;
    *v41++ = *v39;
    v59 = v41;
    v73 = ++v39;
    v74 = --v40;
    v75 = --v38;
    v60 = ++v42;
  }
  v59 = --v41;
  v60 = v42 - 1;
  v12 = -2147024774;
LABEL_6:
  *v41 = 0;
  if ( v12 < 0 )
    goto LABEL_84;
  v12 = 0;
  if ( (unsigned __int64)(v27 - 1) > 0x7FFFFFFE )
    v12 = -2147024809;
  if ( v12 < 0 )
  {
    v16 = 0LL;
    v61 = 0LL;
  }
  else
  {
    v14 = v27;
    v77 = v27;
    v15 = v29;
    v76 = v29;
    v12 = 0;
    while ( v14 )
    {
      if ( !*v15 )
      {
        v61 = v27 - v14;
        goto LABEL_15;
      }
      v76 = ++v15;
      v77 = --v14;
    }
    v12 = -2147024809;
    v61 = 0LL;
LABEL_15:
    v16 = v61;
  }
  if ( v12 < 0 )
    goto LABEL_84;
  v80 = 2147483646LL;
  v17 = (WCHAR *)v83;
  v78 = (WCHAR *)v83;
  v18 = v27 - v16;
  v79 = v18;
  v19 = (WCHAR *)&v29[v16];
  v62 = v19;
  v12 = 0;
  v20 = 0LL;
  v63 = 0LL;
  while ( v18 )
  {
    if ( !v7 || !*v17 )
      goto LABEL_22;
    *v19++ = *v17;
    v62 = v19;
    v78 = ++v17;
    v79 = --v18;
    v80 = --v7;
    v63 = ++v20;
  }
  v62 = --v19;
  v63 = v20 - 1;
  v12 = -2147024774;
LABEL_22:
  *v19 = 0;
  if ( v12 < 0 )
  {
LABEL_84:
    v21 = (unsigned __int16)v12;
    goto LABEL_27;
  }
  v4 = (WCHAR *)v29;
  v64 = v29;
  v21 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v29, 0, 0xF003Fu, &hKey);
  if ( !v21 )
  {
    cbData = 0;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 135LL, &unk_14008AE30);
    }
    v22 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &cbData);
    v21 = v22;
    if ( cbData )
    {
      if ( !v22 )
        v5 = 0;
      v52 = v5;
    }
  }
LABEL_27:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v4 )
  {
    v23 = GetProcessHeap();
    HeapFree(v23, 0, v4);
    v64 = 0LL;
  }
  if ( !v21 )
    goto LABEL_92;
  v24 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 97LL, &unk_14008AE30, v21);
LABEL_92:
    v24 = off_1400A5178;
  }
  if ( v5 )
  {
    v25 = *(void **)(*(_QWORD *)(a1 + 16) + 160LL);
    if ( !v25 )
      goto LABEL_36;
    if ( !QueryInformationJobObject(v25, JobObjectBasicAccountingInformation, JobObjectInformation, 0x30u, 0LL) )
    {
      v24 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x10) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
LABEL_36:
        v26 = 0;
        if ( v24 != &off_1400A5178 && (*((_DWORD *)v24 + 7) & 0x40000) != 0 && *((_BYTE *)v24 + 25) >= 4u )
        {
          sub_140055C04(v24[2], 98LL, &unk_14008AE30);
LABEL_111:
          v24 = off_1400A5178;
          goto LABEL_112;
        }
        goto LABEL_112;
      }
      LastError = GetLastError();
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 47LL, &unk_14008B188, LastError);
LABEL_99:
      v24 = off_1400A5178;
      goto LABEL_36;
    }
    if ( !v82 )
      goto LABEL_99;
  }
  v46 = sub_14000AC00(*(_QWORD *)(a1 + 16));
  if ( v46
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 99LL, &unk_14008AE30, v46);
  }
  v48 = sub_14005579C(a1, L"atbroker.exe", v47, a2);
  v26 = v48;
  if ( !v48 )
  {
    v26 = 0;
    goto LABEL_111;
  }
  v24 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 100LL, &unk_14008AE30, v48);
    goto LABEL_111;
  }
LABEL_112:
  if ( v24 != &off_1400A5178 && (*((_DWORD *)v24 + 7) & 0x40000) != 0 && *((_BYTE *)v24 + 25) >= 4u )
    sub_140055C28(v24[2], 101LL, &unk_14008AE30, v26);
  return v26;
}
