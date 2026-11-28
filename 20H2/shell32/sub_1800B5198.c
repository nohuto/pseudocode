/*
 * XREFs of sub_1800B5198 @ 0x1800B5198
 * Callers:
 *     sub_1800B4BF0 @ 0x1800B4BF0 (sub_1800B4BF0.c)
 *     sub_18012A610 @ 0x18012A610 (sub_18012A610.c)
 *     sub_180471F10 @ 0x180471F10 (sub_180471F10.c)
 * Callees:
 *     sub_18000A408 @ 0x18000A408 (sub_18000A408.c)
 *     sub_18000BC80 @ 0x18000BC80 (sub_18000BC80.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x180051B90 (SHCreateItemInKnownFolder.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DFE0 @ 0x18011DFE0 (sub_18011DFE0.c)
 *     unknown_libname_604 @ 0x18011E800 (unknown_libname_604.c)
 *     sub_180129A50 @ 0x180129A50 (sub_180129A50.c)
 *     sub_180129CBC @ 0x180129CBC (sub_180129CBC.c)
 *     sub_180129CD0 @ 0x180129CD0 (sub_180129CD0.c)
 *     sub_180129D40 @ 0x180129D40 (sub_180129D40.c)
 *     sub_180129ED4 @ 0x180129ED4 (sub_180129ED4.c)
 *     sub_18012A314 @ 0x18012A314 (sub_18012A314.c)
 *     sub_18012A554 @ 0x18012A554 (sub_18012A554.c)
 *     sub_18012A91C @ 0x18012A91C (sub_18012A91C.c)
 *     sub_18012AF3C @ 0x18012AF3C (sub_18012AF3C.c)
 *     sub_18012BAA0 @ 0x18012BAA0 (sub_18012BAA0.c)
 *     sub_18012BAE0 @ 0x18012BAE0 (sub_18012BAE0.c)
 *     sub_18012C1CC @ 0x18012C1CC (sub_18012C1CC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B9878 @ 0x1801B9878 (sub_1801B9878.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1801E25D4 @ 0x1801E25D4 (sub_1801E25D4.c)
 *     sub_1801FD660 @ 0x1801FD660 (sub_1801FD660.c)
 *     unknown_libname_677 @ 0x18020ED70 (unknown_libname_677.c)
 *     sub_180471B3C @ 0x180471B3C (sub_180471B3C.c)
 *     sub_180471BC0 @ 0x180471BC0 (sub_180471BC0.c)
 *     sub_180473E74 @ 0x180473E74 (sub_180473E74.c)
 *     sub_180477750 @ 0x180477750 (sub_180477750.c)
 *     sub_180477F98 @ 0x180477F98 (sub_180477F98.c)
 *     sub_180556198 @ 0x180556198 (sub_180556198.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_1800B5198(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v5; // r14
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  LPVOID v14; // rbx
  __int64 (__fastcall *v15)(LPVOID, _QWORD, __int64 *); // rdi
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  int v21; // eax
  HSTRING v22; // rdi
  const WCHAR *v23; // rdi
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  void **v28; // rax
  HRESULT v29; // eax
  void **v30; // rax
  HRESULT v31; // eax
  __int64 v32; // rax
  __int64 v33; // rax
  int (__fastcall *v34)(__int64, HSTRING *); // r14
  const WCHAR *v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rax
  void **v38; // rax
  int (__fastcall *v39)(__int64, HSTRING *); // r14
  HSTRING v40; // rdi
  const WCHAR *StringRawBuffer; // rdi
  __int64 v42; // rax
  __int64 v43; // rax
  void **v44; // rax
  int v45; // r9d
  __int64 v46; // rdx
  LPITEMIDLIST *v47; // rdx
  __int64 v48; // [rsp+30h] [rbp-428h] BYREF
  _BYTE v49[4]; // [rsp+38h] [rbp-420h] BYREF
  DWORD LastError; // [rsp+3Ch] [rbp-41Ch]
  _BYTE v51[4]; // [rsp+40h] [rbp-418h] BYREF
  DWORD v52; // [rsp+44h] [rbp-414h]
  _DWORD *v53; // [rsp+48h] [rbp-410h]
  _BYTE v54[32]; // [rsp+50h] [rbp-408h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-3E8h] BYREF
  int v56; // [rsp+78h] [rbp-3E0h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-3D8h] BYREF
  HSTRING string; // [rsp+88h] [rbp-3D0h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-3C8h] BYREF
  int v60; // [rsp+98h] [rbp-3C0h] BYREF
  int v61; // [rsp+9Ch] [rbp-3BCh]
  __int64 v62; // [rsp+A0h] [rbp-3B8h] BYREF
  HSTRING v63; // [rsp+A8h] [rbp-3B0h] BYREF
  int v64; // [rsp+B0h] [rbp-3A8h]
  IUnknown *v65; // [rsp+B8h] [rbp-3A0h] BYREF
  int v66; // [rsp+C0h] [rbp-398h] BYREF
  __int64 v67[2]; // [rsp+C8h] [rbp-390h] BYREF
  __int64 v68; // [rsp+D8h] [rbp-380h] BYREF
  unsigned int v69; // [rsp+E0h] [rbp-378h]
  HSTRING v70; // [rsp+E8h] [rbp-370h]
  int v71; // [rsp+F0h] [rbp-368h] BYREF
  __int64 v72[3]; // [rsp+F8h] [rbp-360h] BYREF
  _BYTE v73[240]; // [rsp+110h] [rbp-348h] BYREF
  WCHAR pszPath[264]; // [rsp+200h] [rbp-258h] BYREF
  __int64 retaddr; // [rsp+458h] [rbp+0h]

  v5 = a3;
  v53 = a3;
  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v61 = 0;
  v64 = 0;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v8 = CoCreateInstance(&stru_180603048, 0LL, 1u, &stru_180607218, &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_18006CA9C(retaddr, 73, (int)"shell\\shell32\\pinnedlist.cpp", v8);
    sub_18011DFE0(&ppv);
    return v9;
  }
  try
  {
    v11 = (*(__int64 (**)(void))(*(_QWORD *)ppv + 24LL))();
    v12 = v11;
    if ( v11 < 0 )
    {
      sub_18006CA9C(retaddr, 75, (int)"shell\\shell32\\pinnedlist.cpp", v11);
      sub_18011DFE0(&ppv);
      return v12;
    }
    v13 = v61;
    if ( !v61 )
      goto LABEL_22;
    v62 = 0LL;
    v14 = ppv;
    v15 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL);
    sub_18001D3AC(&v62);
    v16 = v15(v14, a1, &v62);
    v17 = v16;
    if ( v16 < 0 )
    {
      sub_18006CA9C(retaddr, 80, (int)"shell\\shell32\\pinnedlist.cpp", v16);
      sub_18011DFE0(&v62);
      sub_18011DFE0(&ppv);
      return v17;
    }
    sub_180129ED4(v73);
    v60 = 0;
    if ( (unsigned __int8)sub_18012BAA0(&unk_1806D8E10) && a1 == 3 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v62 + 24LL))(v62, &v60);
    sub_180471B3C(&v68, v62);
    sub_180471BC0(&v66, &v68, 0LL);
    sub_180471BC0(&v71, &v68, v69);
    while ( 1 )
    {
      if ( v66 == v71 && v67[1] == v72[1] )
      {
        sub_18001D3AC(v72);
        sub_18001D3AC(v67);
        sub_18001D3AC(&v68);
        if ( (unsigned __int8)sub_18012BAA0(&unk_1806D8E10) && a1 == 3 )
        {
          if ( v60 != a2[1] )
          {
            v56 = 4;
            sub_180129CD0(&v56);
            sub_18012A554(v73);
            sub_18011DFE0(&v62);
            sub_18011DFE0(&ppv);
            return 2147500037LL;
          }
          v18 = sub_18012C1CC(v73, v54);
          v48 = unknown_libname_604(v18);
          v56 = 1;
          sub_180129D40(&v56, &v60, &v48);
          unknown_libname_677(v54);
        }
        sub_18012A554(v73);
        sub_18011DFE0(&v62);
        v13 = v61;
        v5 = v53;
LABEL_22:
        *v5 = v13;
        if ( a4 )
          *a4 = v64;
        sub_18011DFE0(&ppv);
        return 0LL;
      }
      v19 = v67[0];
      v48 = v67[0];
      if ( v67[0] )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67[0] + 8LL))(v67[0]);
      punk = 0LL;
      string = 0LL;
      v63 = 0LL;
      v20 = *(_QWORD *)v19;
      string = 0LL;
      v21 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(v20 + 24))(v19, &string);
      v22 = string;
      if ( v21 >= 0 )
      {
        if ( string )
          break;
      }
      v34 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 56LL);
      if ( string )
      {
        v49[0] = 0;
        LastError = GetLastError();
        WindowsDeleteString(v22);
        sub_1801B9878(v49);
      }
      string = 0LL;
      if ( v34(v19, &string) < 0 || !string )
      {
        v39 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 32LL);
        v40 = v63;
        if ( v63 )
        {
          v51[0] = 0;
          v52 = GetLastError();
          WindowsDeleteString(v40);
          sub_1801B9878(v51);
        }
        v63 = 0LL;
        if ( v39(v19, &v63) >= 0 && v63 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v63, 0LL);
          if ( (unsigned __int8)sub_18012BAA0(&unk_1806D8E10) )
          {
            v42 = std::basic_ostream<unsigned short>::tellp(v73, v54);
            if ( (unsigned __int8)sub_180129CBC(v42) )
              sub_18012A314(v73);
            v43 = sub_18012A91C(StringRawBuffer);
            sub_180129A50(v73, v43);
          }
          if ( StringRawBuffer )
          {
            if ( (unsigned int)SHExpandEnvironmentStringsW(StringRawBuffer, pszPath, 260LL) )
            {
              v44 = (void **)sub_1801E25D4(&punk);
              if ( SHCreateItemFromParsingName(pszPath, 0LL, &stru_1805F46A0, v44) < 0 )
                sub_1801E13B8(retaddr, 168LL, "shell\\shell32\\pinnedlist.cpp");
            }
            else
            {
              sub_1801FD660(retaddr, 166LL, "shell\\shell32\\pinnedlist.cpp");
            }
          }
        }
        goto LABEL_73;
      }
      v35 = WindowsGetStringRawBuffer(string, 0LL);
      if ( (unsigned __int8)sub_18012BAA0(&unk_1806D8E10) )
      {
        v36 = std::basic_ostream<unsigned short>::tellp(v73, v54);
        if ( (unsigned __int8)sub_180129CBC(v36) )
          sub_18012A314(v73);
        v37 = sub_18012A91C(v35);
        sub_180129A50(v73, v37);
      }
      v38 = (void **)sub_1801E25D4(&punk);
      if ( SHCreateItemInKnownFolder(&stru_1805FA520, 0x4000u, v35, &stru_1805F46A0, v38) < 0 )
        sub_1801E13B8(retaddr, 143LL, "shell\\shell32\\pinnedlist.cpp");
      if ( punk )
      {
        v65 = 0LL;
        sub_18001DEC0((__int64 *)&v65);
        if ( (int)sub_18000A408(punk, &v65) >= 0 )
        {
          sub_18001DEC0((__int64 *)&punk);
          sub_180021C14((__int64 *)&v65);
          punk = v65;
        }
        sub_18001DEC0((__int64 *)&v65);
        goto LABEL_73;
      }
LABEL_84:
      if ( v63 )
        WindowsDeleteString(v63);
      if ( string )
        WindowsDeleteString(string);
      sub_18001DEC0((__int64 *)&punk);
      sub_18001D3AC(&v48);
      ++v66;
      sub_180473E74(&v66);
    }
    v23 = WindowsGetStringRawBuffer(string, 0LL);
    v70 = 0LL;
    sub_180477750(&unk_1806D8E40, 0LL);
    if ( v23 )
    {
      v24 = sub_180556198(v23, 0LL, 0LL);
      v26 = retaddr;
      if ( v24 < 0 )
      {
        v27 = 104LL;
LABEL_39:
        sub_1801E13B8(v26, v27, "shell\\shell32\\pinnedlist.cpp");
        goto LABEL_40;
      }
      if ( sub_18000BC80(retaddr, v25)
        && (unsigned __int8)sub_18012BAE0(&unk_1806D8E60)
        && CompareStringOrdinal(v23, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2 )
      {
        sub_18012AF3C();
        v28 = (void **)sub_1801E25D4(&punk);
        v29 = SHCreateItemInKnownFolder(&kfid, 0x4000u, L"Microsoft Edge.lnk", &stru_1805F46A0, v28);
        v26 = retaddr;
        if ( v29 < 0 )
        {
          v27 = 113LL;
          goto LABEL_39;
        }
      }
      else
      {
        v30 = (void **)sub_1801E25D4(&punk);
        v31 = SHCreateItemInKnownFolder(&stru_1805FA520, 0x4000u, v23, &stru_1805F46A0, v30);
        v26 = retaddr;
        if ( v31 < 0 )
        {
          v27 = 117LL;
          goto LABEL_39;
        }
      }
    }
LABEL_40:
    if ( (unsigned __int8)sub_18012BAA0(&unk_1806D8E10) )
    {
      v32 = std::basic_ostream<unsigned short>::tellp(v73, v54);
      if ( (unsigned __int8)sub_180129CBC(v32) )
        sub_18012A314(v73);
      v33 = sub_18012A91C(v23);
      sub_180129A50(v73, v33);
    }
    if ( v70 )
      WindowsDeleteString(v70);
LABEL_73:
    if ( punk )
    {
      if ( SHGetIDListFromObject(punk, &ppidl) < 0
        || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 40LL))(v19, &v56) < 0
        || (int)sub_180477F98(ppidl) < 0 )
      {
        CoTaskMemFree(ppidl);
      }
      else
      {
        v45 = 0;
        v46 = a2[1];
        if ( v46 != a2[3] || (v45 = sub_1801C0D84(a2, v46 + 1), v45 >= 0) )
        {
          v47 = (LPITEMIDLIST *)(*a2 + 8 * a2[1]++);
          if ( v47 )
            *v47 = ppidl;
        }
        if ( v45 < 0 )
          sub_1801E13B8(retaddr, 184LL, "shell\\shell32\\pinnedlist.cpp");
      }
    }
    goto LABEL_84;
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801DFE50(retaddr, 217LL, "shell\\shell32\\pinnedlist.cpp");
  }
  return result;
}
