/*
 * XREFs of sub_18006BA28 @ 0x18006BA28
 * Callers:
 *     sub_18006B860 @ 0x18006B860 (sub_18006B860.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_1800690EC @ 0x1800690EC (sub_1800690EC.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     sub_1800C5700 @ 0x1800C5700 (sub_1800C5700.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180129168 @ 0x180129168 (sub_180129168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18043289C @ 0x18043289C (sub_18043289C.c)
 *     sub_18055A7A8 @ 0x18055A7A8 (sub_18055A7A8.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_18006BA28(__int64 a1, int a2)
{
  void **v2; // rax
  int v5; // edi
  unsigned int v6; // r13d
  int v7; // r8d
  unsigned int v8; // r14d
  unsigned int v9; // r15d
  unsigned int v10; // ecx
  _DWORD *v11; // rax
  int v12; // edx
  int v13; // eax
  LONG WindowLongW; // eax
  __int64 v15; // rsi
  int v16; // eax
  __int64 v17; // rcx
  int v18; // edx
  __int64 v20; // [rsp+38h] [rbp-69h] BYREF
  __int64 v21; // [rsp+40h] [rbp-61h] BYREF
  int v22; // [rsp+4Ch] [rbp-55h]
  _QWORD v23[3]; // [rsp+50h] [rbp-51h] BYREF
  __int16 v24; // [rsp+68h] [rbp-39h]
  __int64 v25; // [rsp+70h] [rbp-31h] BYREF
  int v26; // [rsp+78h] [rbp-29h] BYREF
  int pvData; // [rsp+7Ch] [rbp-25h] BYREF
  _DWORD v28[2]; // [rsp+80h] [rbp-21h] BYREF
  __int128 v29; // [rsp+88h] [rbp-19h]
  __int128 v30; // [rsp+98h] [rbp-9h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v31; // [rsp+A8h] [rbp+7h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh] BYREF

  v2 = &retaddr;
  v5 = *(_DWORD *)(a1 + 1000) ^ a2;
  *(_DWORD *)(a1 + 1000) = a2;
  if ( !*(_QWORD *)(a1 + 880) )
    return (char)v2;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = &unk_18060FD54;
  do
  {
    if ( (v5 & *(v11 - 1)) == 0 )
      goto LABEL_9;
    v6 |= *v11;
    v8 |= v11[1];
    v12 = v11[2];
    if ( (a2 & *(v11 - 1)) == 0 )
    {
      if ( !v12 )
        goto LABEL_9;
LABEL_8:
      v7 |= *v11;
      v9 |= v11[1];
      goto LABEL_9;
    }
    if ( !v12 )
      goto LABEL_8;
LABEL_9:
    ++v10;
    v11 += 4;
  }
  while ( v10 < 8 );
  LODWORD(v25) = v7;
  if ( (v5 & 0x20000) != 0 )
  {
    v8 |= 0x20000u;
    sub_18006B514(a1);
    InvalidateRect(*(HWND *)(a1 + 840), 0LL, 1);
    v13 = v9 | 0x20000;
    if ( (a2 & 0x20000) == 0 )
      v13 = v9;
    v9 = v13;
  }
  if ( (v5 & 0x20000000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 1016) + 104LL))(*(_QWORD *)(a1 + 1016), &v26);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 1104LL))(
      *(_QWORD *)(a1 + 880),
      v26 & (unsigned int)-((*(_DWORD *)(a1 + 1000) & 0x20000000) != 0));
    if ( (*(_DWORD *)(a1 + 856) & 0x200) != 0 )
      sub_18043289C(a1);
  }
  if ( *(_DWORD *)(a1 + 1004) == 6 && (v5 & 0x2000000) != 0 )
  {
    v29 = 0LL;
    v30 = 0LL;
    v28[0] = 40;
    v28[1] = 1;
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 880) + 904LL))(*(_QWORD *)(a1 + 880), v28);
    LODWORD(v29) = (*(_DWORD *)(a1 + 1000) >> 23) & 4;
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 880) + 912LL))(*(_QWORD *)(a1 + 880), v28);
  }
  if ( (v5 & 0x1000) != 0 )
  {
    *(_DWORD *)&v31 ^= (*(_DWORD *)(a1 + 1000) ^ *(_DWORD *)&v31) & 0x1000;
    pvData = (unsigned __int16)(*(_WORD *)&v31 & 0x1000) >> 12;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &pvData,
      4u);
    SHGetSetSettings(&v31, 0x4000u, 1);
  }
  if ( (v5 & 0x801) != 0 )
    *(_DWORD *)(a1 + 856) &= ~1u;
  if ( v6 )
    api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 840), 4294967280LL, v6);
  if ( (v5 & 0x40000) != 0 )
  {
    *(_DWORD *)(a1 + 1000) &= 0xF3FFFFFF;
  }
  else if ( (v5 & 0x4000000) != 0 )
  {
    *(_DWORD *)(a1 + 1000) &= 0xF7FBFFFF;
  }
  else if ( (v5 & 0x8000000) != 0 )
  {
    *(_DWORD *)(a1 + 1000) &= 0xFBFBFFFF;
  }
  if ( (v5 & 0xC048000) != 0 )
    sub_1800C5700(a1);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 648LL))(
      *(_QWORD *)(a1 + 880),
      v8,
      v9,
      0LL);
  if ( (*(_DWORD *)(a1 + 1000) & v5 & 0x4000000) != 0 )
  {
    WindowLongW = GetWindowLongW(*(HWND *)(a1 + 832), -20);
    v15 = sub_18055A7A8(0LL, L"Button", 3LL, (WindowLongW & 0x400000 | 0x1800000u) >> 22);
    if ( v15 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(a1 + 880) + 48LL))(
              *(_QWORD *)(a1 + 880),
              2LL,
              v15,
              &v25);
      v17 = v25;
      if ( v16 < 0 )
        v17 = v15;
      sub_18001B2F0(v17);
    }
  }
  if ( v5 < 0 )
  {
    GetWindowLongW(*(HWND *)(a1 + 832), -20);
    api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 840), 4294967276LL, 0x2000LL);
  }
  sub_1800690EC(a1);
  LOBYTE(v2) = sub_18006AB78(a1);
  if ( (_BYTE)v2 )
  {
    v18 = *(_DWORD *)(a1 + 1000) & 1;
    if ( *(_BYTE *)(a1 + 436) != ((*(_DWORD *)(a1 + 1000) & 4) != 0)
      || (LODWORD(v2) = *(unsigned __int8 *)(a1 + 437), (_DWORD)v2 != v18) )
    {
      *(_BYTE *)(a1 + 436) = (*(_DWORD *)(a1 + 1000) & 4) != 0;
      *(_BYTE *)(a1 + 437) = v18;
      if ( (*(_BYTE *)(a1 + 1000) & 1) != 0
        && (*(int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 424LL))(*(_QWORD *)(a1 + 880), 0LL) < 0 )
      {
        sub_1801E13B8(retaddr, 5184LL, "shell\\shell32\\listviewhost.cpp");
      }
      if ( (int)sub_18006B514(a1) < 0 )
        sub_1801E13B8(retaddr, 5188LL, "shell\\shell32\\listviewhost.cpp");
      if ( (*(_BYTE *)(a1 + 1000) & 4) != 0
        && (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 880) + 416LL))(*(_QWORD *)(a1 + 880), 5LL) < 0 )
      {
        sub_1801E13B8(retaddr, 5191LL, "shell\\shell32\\listviewhost.cpp");
      }
      v20 = a1;
      v23[0] = retaddr;
      v23[1] = "shell\\shell32\\listviewhost.cpp";
      v23[2] = "_OnFolderFlagsChanged";
      v24 = 5195;
      sub_180063BEC(&v21);
      LODWORD(v2) = sub_180129168(&v20);
      if ( (int)v2 < 0 )
        LOBYTE(v2) = sub_1801DF924((unsigned int)v2, &v21, 3261926LL, v23);
      if ( v21 )
      {
        LOBYTE(v2) = v22;
        *(_DWORD *)(v21 + 16) = v22;
      }
    }
  }
  return (char)v2;
}
