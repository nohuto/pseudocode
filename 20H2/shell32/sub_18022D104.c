/*
 * XREFs of sub_18022D104 @ 0x18022D104
 * Callers:
 *     sub_18022C978 @ 0x18022C978 (sub_18022C978.c)
 *     sub_180256730 @ 0x180256730 (sub_180256730.c)
 * Callees:
 *     sub_180030950 @ 0x180030950 (sub_180030950.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021D2BC @ 0x18021D2BC (sub_18021D2BC.c)
 *     sub_18022BF34 @ 0x18022BF34 (sub_18022BF34.c)
 *     sub_18022CC44 @ 0x18022CC44 (sub_18022CC44.c)
 *     SHGetLocalizedName @ 0x18022DD60 (SHGetLocalizedName.c)
 *     SHSetLocalizedName @ 0x18022E680 (SHSetLocalizedName.c)
 *     sub_1802465A4 @ 0x1802465A4 (sub_1802465A4.c)
 *     sub_1803CC254 @ 0x1803CC254 (sub_1803CC254.c)
 */

__int64 __fastcall sub_18022D104(ITEMIDLIST *pszPath, const WCHAR *a2, void *a3, ITEMIDLIST *a4, __int16 a5)
{
  int v6; // esi
  int v7; // r15d
  LPITEMIDLIST v8; // rdi
  __int16 v9; // r14
  char v10; // cl
  char v11; // bl
  char v12; // cl
  const WCHAR *v13; // rbx
  __int64 v14; // r8
  const CLSID *v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  void *v18; // rcx
  LPITEMIDLIST v19; // rbx
  int ppv; // [rsp+20h] [rbp-E0h]
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszPathIn; // [rsp+48h] [rbp-B8h]
  void *v24; // [rsp+50h] [rbp-B0h] BYREF
  int pidsRes[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST v27; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszPathOut[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszResModule[264]; // [rsp+490h] [rbp+390h] BYREF

  v24 = a3;
  pszPathIn = a2;
  v27 = a4;
  v6 = -2147467259;
  memset(ExistingFileName, 0, 0x208uLL);
  LODWORD(v22) = 1614872576;
  sub_180049148(pszPath, 0x8000u, ExistingFileName, 0x104u, &v22);
  v7 = v22;
  v8 = 0LL;
  if ( (v22 & 0x20000000) != 0 )
  {
    if ( (v22 & 0x20010000) == 0x20010000 && (unsigned int)sub_1803CC254(pszPath) )
      v9 = a5 | 8;
    else
      v9 = a5;
  }
  else
  {
    v9 = a5 & 0xFFF7;
    if ( (v22 & 0x40000000) == 0 && (unsigned int)sub_18022BF34(pszPath) )
      v9 = a5 & 0xFEF7 | 0x100;
  }
  LODWORD(v26) = v9 & 8;
  v10 = (2 * (v9 & 1) + 1) | 8;
  if ( (v9 & 8) == 0 )
    v10 = 2 * (v9 & 1) + 1;
  if ( (v9 & 0x100) != 0 )
    v10 = v10 & 0xD5 | 0x20;
  v11 = v10 | 4;
  LODWORD(v22) = v9 & 0x10;
  if ( (v9 & 0x10) == 0 )
    v11 = v10;
  memset(pszPathOut, 0, 0x208uLL);
  v12 = v11 | 0x10;
  if ( (v9 & 0x40) == 0 )
    v12 = v11;
  v13 = pszPathIn;
  if ( (unsigned int)sub_18022CC44((__int64)pszPath, pszPathIn, (__int64)v24, pszPathOut, ppv, pidsRes, v12) )
  {
    v24 = 0LL;
    if ( (_DWORD)v22 )
      PathCchCombine(pszPathOut, 0x104uLL, v13, pszPathOut);
    if ( pidsRes[0] )
    {
      if ( CopyFileW(ExistingFileName, pszPathOut, 1) )
      {
        if ( SHGetLocalizedName(ExistingFileName, pszResModule, 0x104u, pidsRes) >= 0 )
          SHSetLocalizedName(pszPathOut, pszResModule, pidsRes[0]);
        sub_18021D2BC(pszPathOut);
        SHChangeNotify(2, 5u, pszPathOut, 0LL);
        SHChangeNotify(0x40000, 5u, pszPathOut, 0LL);
        v6 = 0;
      }
      else
      {
        v6 = sub_180030950(pszPath, 0LL, (__int64)&stru_1805F6628, &v24);
      }
    }
    else
    {
      if ( (_DWORD)v26 )
      {
        v15 = &CLSID_FolderShortcut;
      }
      else
      {
        v15 = (const CLSID *)&unk_18064F030;
        if ( (v9 & 0x100) == 0 )
          v15 = &stru_180601F00;
      }
      v6 = SHCoCreateInstance_0(0LL, v15, 0LL, &stru_1805F6628, &v24);
      if ( v6 >= 0 )
      {
        if ( (v9 & 0x20) == 0 )
          sub_1802465A4(v24, 0x80000LL, 0x80000LL);
        v16 = *(_QWORD *)v24;
        if ( (v9 & 0x100) != 0 )
          v17 = (*(__int64 (__fastcall **)(void *, WCHAR *))(v16 + 160))(v24, ExistingFileName);
        else
          v17 = (*(__int64 (__fastcall **)(void *, ITEMIDLIST *))(v16 + 40))(v24, pszPath);
        v6 = v17;
        if ( ExistingFileName[0] && (v7 & 0x60400000) == 0x40400000 )
        {
          PathRemoveFileSpecW(ExistingFileName);
          (*(void (__fastcall **)(void *, WCHAR *))(*(_QWORD *)v24 + 72LL))(v24, ExistingFileName);
        }
      }
    }
    v18 = v24;
    if ( v24 )
    {
      if ( v6 >= 0 )
      {
        v6 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))v24)(v24, &stru_1805F3690, &v26);
        if ( v6 >= 0 )
        {
          if ( (v9 & 0x80u) != 0 )
            sub_1802465A4(v24, 0x200000LL, 0x200000LL);
          v6 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v26 + 48LL))(v26, pszPathOut, 1LL);
          if ( v6 >= 0
            && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 64LL))(v26, pidsRes) >= 0
            && *(_QWORD *)pidsRes )
          {
            v6 = sub_180055790(pszPathOut, 260LL, *(__int64 *)pidsRes);
            CoTaskMemFree(*(LPVOID *)pidsRes);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        v18 = v24;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  v19 = v27;
  if ( v27 )
  {
    if ( v6 >= 0 )
    {
      sub_1800BABF0(pszPathOut, 0LL, v14, &v27);
      v8 = v27;
    }
    *(_QWORD *)&v19->mkid.cb = v8;
  }
  return (unsigned int)v6;
}
