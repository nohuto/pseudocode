/*
 * XREFs of sub_1804C5CE4 @ 0x1804C5CE4
 * Callers:
 *     sub_1804C6544 @ 0x1804C6544 (sub_1804C6544.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800BBEB0 @ 0x1800BBEB0 (sub_1800BBEB0.c)
 *     sub_18010D244 @ 0x18010D244 (sub_18010D244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1804C2990 @ 0x1804C2990 (sub_1804C2990.c)
 *     sub_1804C3A8C @ 0x1804C3A8C (sub_1804C3A8C.c)
 *     sub_1804C4F7C @ 0x1804C4F7C (sub_1804C4F7C.c)
 *     sub_1804C4FF8 @ 0x1804C4FF8 (sub_1804C4FF8.c)
 *     sub_1804C5074 @ 0x1804C5074 (sub_1804C5074.c)
 *     sub_1804C50F0 @ 0x1804C50F0 (sub_1804C50F0.c)
 *     sub_1804C75D8 @ 0x1804C75D8 (sub_1804C75D8.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_1804C5CE4(LPVOID *ppv, __int64 a2, __int64 a3, _QWORD *a4)
{
  char v7; // bl
  const WCHAR *v8; // r15
  int v9; // eax
  unsigned int v10; // ebx
  HRESULT v11; // eax
  int v13; // eax
  __int64 v14; // rax
  wchar_t *v15; // rbx
  int Instance; // edi
  __int64 v17; // r8
  LPVOID v18; // rdi
  __int64 (__fastcall *v19)(LPVOID, __int64, void *, UINT32 *); // rbx
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, LPVOID, HSTRING *); // rdi
  int v23; // eax
  HSTRING v24; // rbx
  __int64 (__fastcall *v25)(HSTRING, __int64 *); // rdi
  int v26; // eax
  HRESULT v27; // eax
  PVOID Reserved1; // rdi
  __int64 v29; // rcx
  const WCHAR *v30; // rdx
  PVOID v31; // rbx
  __int64 v32; // rcx
  HSTRING_HEADER *v33; // rax
  int v34; // eax
  int v35; // eax
  HSTRING v36; // rbx
  LPVOID v37; // rsi
  __int64 (__fastcall *v38)(LPVOID, LPVOID, HSTRING, __int64 *); // rdi
  LPVOID v39; // rdi
  __int64 (__fastcall *v40)(LPVOID, LPVOID, __int64, __int64 *); // rbx
  HSTRING v41; // rbx
  __int64 (__fastcall *v42)(HSTRING, __int64, __int64 *); // rdi
  int v43; // eax
  int v44; // ecx
  int v45; // edx
  HSTRING v46; // rbx
  __int64 (__fastcall *v47)(HSTRING, __int64, const WCHAR *, _QWORD, __int64 *); // rdi
  const WCHAR *v48; // r8
  PCWSTR StringRawBuffer; // rax
  int v50; // eax
  __int64 v51; // rax
  HSTRING_HEADER v52; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER v53; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v54; // [rsp+70h] [rbp-90h] BYREF
  HSTRING string; // [rsp+78h] [rbp-88h] BYREF
  __int64 v56; // [rsp+80h] [rbp-80h] BYREF
  __int64 v57; // [rsp+88h] [rbp-78h]
  __int64 v58; // [rsp+90h] [rbp-70h]
  UINT32 length[2]; // [rsp+98h] [rbp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v61; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER ppszPathOut; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+338h] [rbp+238h]

  v54 = (const WCHAR *)a3;
  *a4 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  sub_1800AD8A4(&hstringHeader, &v54);
  v7 = sub_1804C4F7C(v61);
  v8 = &pszStart;
  if ( v7 || sub_1804C4FF8(v61) )
  {
    string = 0LL;
    sub_18001D3AC((__int64 *)&string);
    Instance = CoCreateInstance(&stru_1806469C8, 0LL, 1u, &stru_1806469B8, (LPVOID *)&string);
    if ( Instance < 0 )
    {
      sub_1801E13B8((int)retaddr, 268, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", Instance);
LABEL_67:
      sub_18001D3AC((__int64 *)&string);
      goto LABEL_36;
    }
    if ( v7 )
    {
      v41 = string;
      v42 = *(__int64 (__fastcall **)(HSTRING, __int64, __int64 *))(*(_QWORD *)string + 56LL);
      sub_1800B14A0((__int64)&v56);
      v57 = -1LL;
      v58 = -1LL;
      v43 = v42(v41, a3, &v56);
      Instance = v43;
      v44 = (int)retaddr;
      if ( v43 >= 0 )
        goto LABEL_67;
      v45 = 272;
    }
    else
    {
      if ( !*((_BYTE *)ppv + 45) )
      {
        Instance = -2147024809;
        goto LABEL_67;
      }
      v46 = string;
      v47 = *(__int64 (__fastcall **)(HSTRING, __int64, const WCHAR *, _QWORD, __int64 *))(*(_QWORD *)string + 48LL);
      sub_1800B14A0((__int64)&v56);
      v57 = -1LL;
      v58 = -1LL;
      v48 = &pszStart;
      if ( ppv[6] )
        v48 = (const WCHAR *)ppv[6];
      v43 = v47(v46, a3, v48, 0LL, &v56);
      Instance = v43;
      v44 = (int)retaddr;
      if ( v43 >= 0 )
        goto LABEL_67;
      v45 = 278;
    }
    sub_1801E13B8(v44, v45, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v43);
    goto LABEL_67;
  }
  v9 = sub_1804C50F0(ppv);
  v10 = v9;
  if ( !*((_BYTE *)ppv + 46) || (unsigned int)(v9 + 2147024894) > 1 )
  {
    if ( v9 < 0 )
    {
      if ( ((v9 + 2147024894) & 0xFFFFFFFC) != 0 || v9 == -2147024892 )
      {
        sub_18006CA9C((int)retaddr, 307, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v9);
        v61 = 0LL;
        sub_1800B14A0((__int64)&v56);
      }
      else
      {
        v61 = 0LL;
        sub_1800B14A0((__int64)&v56);
      }
      return v10;
    }
    if ( *(_WORD *)a3 == 64 )
    {
      if ( *(_WORD *)(a3 + 2) == 123 )
      {
        v15 = wcschr((const wchar_t *)a3, 0x3Fu);
        Instance = v15 == 0LL ? 0x8000FFFF : 0;
        if ( v15 )
        {
          v17 = -1LL;
          do
            ++v17;
          while ( v15[v17 + 1] );
          Instance = sub_180064BA0((__int64)&v56, (__int64)(v15 + 1), v17 - 1);
        }
        else
        {
          sub_1801E13B8(
            (int)retaddr,
            317,
            (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            Instance);
        }
        *(_QWORD *)length = 0LL;
        string = 0LL;
        if ( Instance >= 0 )
        {
          v18 = ppv[1];
          v19 = *(__int64 (__fastcall **)(LPVOID, __int64, void *, UINT32 *))(*(_QWORD *)v18 + 88LL);
          sub_18001D3AC((__int64 *)length);
          v20 = v19(v18, v56, &unk_180648FE8, length);
          Instance = v20;
          if ( v20 < 0 )
            sub_1801E13B8((int)retaddr, 328, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v20);
          if ( Instance >= 0 )
          {
            v21 = *(_QWORD *)length;
            v22 = *(__int64 (__fastcall **)(__int64, LPVOID, HSTRING *))(**(_QWORD **)length + 56LL);
            sub_18001D3AC((__int64 *)&string);
            v23 = v22(v21, ppv[2], &string);
            Instance = v23;
            if ( v23 < 0 )
              sub_1801E13B8(
                (int)retaddr,
                333,
                (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
                v23);
            if ( Instance >= 0 )
            {
              v24 = string;
              v25 = *(__int64 (__fastcall **)(HSTRING, __int64 *))(*(_QWORD *)string + 32LL);
              sub_1800B14A0((__int64)&v56);
              v57 = -1LL;
              v58 = -1LL;
              v26 = v25(v24, &v56);
              Instance = v26;
              if ( v26 < 0 )
                sub_1801E13B8(
                  (int)retaddr,
                  344,
                  (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
                  v26);
            }
          }
        }
        sub_18001D3AC((__int64 *)&string);
        sub_18001D3AC((__int64 *)length);
      }
      else
      {
        v27 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
        if ( v27 < 0 )
        {
          sub_1801E13B8((int)retaddr, 357, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v27);
LABEL_38:
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          Reserved1 = sub_1800AD8A4(&ppszPathOut, &v54)[1].Reserved.Reserved1;
          sub_1800BBEB0(ppv + 6);
          v30 = &pszStart;
          if ( *(_QWORD *)v29 )
            v30 = *(const WCHAR **)v29;
          v31 = sub_1804C2990(&v52, v30, *(_DWORD *)(v29 + 8))[1].Reserved.Reserved1;
          sub_1800BBEB0(ppv + 9);
          if ( *(_QWORD *)v32 )
            v8 = *(const WCHAR **)v32;
          v33 = sub_1804C2990(&v53, v8, *(_DWORD *)(v32 + 8));
          v34 = sub_1804C75D8(v33[1].Reserved.Reserved1, v31, Reserved1, &string);
          v10 = v34;
          if ( v34 < 0 )
          {
            sub_18006CA9C((int)retaddr, 442, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v34);
            WindowsDeleteString(string);
            string = 0LL;
            v61 = 0LL;
            sub_1800B14A0((__int64)&v56);
            return v10;
          }
          StringRawBuffer = WindowsGetStringRawBuffer(string, length);
          v50 = sub_180064BA0((__int64)&v56, (__int64)StringRawBuffer, length[0]);
          v10 = v50;
          if ( v50 < 0 )
          {
            sub_18006CA9C((int)retaddr, 446, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v50);
            WindowsDeleteString(string);
            string = 0LL;
            v61 = 0LL;
            sub_1800B14A0((__int64)&v56);
            return v10;
          }
          WindowsDeleteString(string);
          goto LABEL_71;
        }
        Instance = sub_180064BA0((__int64)&v56, (__int64)pszOutBuf, 0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    else if ( *((_BYTE *)ppv + 45) && sub_1804C5074(v61) )
    {
      string = 0LL;
      sub_180058D2C((void **)&string, 0LL);
      v35 = sub_1804C3A8C((__int64)v61, &string);
      Instance = v35;
      v36 = string;
      if ( v35 >= 0 )
      {
        v37 = ppv[1];
        v38 = *(__int64 (__fastcall **)(LPVOID, LPVOID, HSTRING, __int64 *))(*(_QWORD *)v37 + 64LL);
        sub_1800B14A0((__int64)&v56);
        v57 = -1LL;
        v58 = -1LL;
        Instance = v38(v37, ppv[2], v36, &v56);
      }
      else
      {
        sub_1801E13B8((int)retaddr, 398, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v35);
      }
      if ( v36 )
        CoTaskMemFree(v36);
    }
    else
    {
      v39 = ppv[1];
      v40 = *(__int64 (__fastcall **)(LPVOID, LPVOID, __int64, __int64 *))(*(_QWORD *)v39 + 64LL);
      sub_1800B14A0((__int64)&v56);
      v57 = -1LL;
      v58 = -1LL;
      Instance = v40(v39, ppv[2], a3, &v56);
      if ( !*(_WORD *)a3 || *(_WORD *)(a3 + 2) != 58 )
      {
        if ( Instance >= 0 )
          goto LABEL_71;
        sub_1801E13B8(
          (int)retaddr,
          411,
          (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          Instance);
      }
    }
LABEL_36:
    if ( Instance < 0 )
    {
      v8 = &pszStart;
      goto LABEL_38;
    }
LABEL_71:
    v51 = v56;
    v56 = 0LL;
    v58 = 0LL;
    v57 = 0LL;
    *a4 = v51;
    v61 = 0LL;
    sub_1800B14A0((__int64)&v56);
    return 0LL;
  }
  memset(&ppszPathOut, 0, sizeof(ppszPathOut));
  sub_18010D244((__int64)&ppszPathOut);
  *(_QWORD *)&ppszPathOut.Reserved.Reserved2[8] = -1LL;
  *(_QWORD *)&ppszPathOut.Reserved.Reserved2[16] = -1LL;
  v11 = PathAllocCombine((PCWSTR)ppv[9], (PCWSTR)a3, 0, (PWSTR *)&ppszPathOut);
  v10 = v11;
  if ( v11 < 0 )
  {
    sub_18006CA9C((int)retaddr, 300, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v11);
    sub_18010D244((__int64)&ppszPathOut);
    v61 = 0LL;
    sub_1800B14A0((__int64)&v56);
    return v10;
  }
  v13 = sub_180064BA0((__int64)&v56, (__int64)ppszPathOut.Reserved.Reserved1, 0xFFFFFFFFFFFFFFFFuLL);
  v10 = v13;
  if ( v13 < 0 )
  {
    sub_18006CA9C((int)retaddr, 301, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v13);
    sub_18010D244((__int64)&ppszPathOut);
    v61 = 0LL;
    sub_1800B14A0((__int64)&v56);
    return v10;
  }
  v14 = v56;
  v56 = 0LL;
  v58 = 0LL;
  v57 = 0LL;
  *a4 = v14;
  sub_18010D244((__int64)&ppszPathOut);
  v61 = 0LL;
  sub_1800B14A0((__int64)&v56);
  return 0LL;
}
