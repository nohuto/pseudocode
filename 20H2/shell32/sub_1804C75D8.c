/*
 * XREFs of sub_1804C75D8 @ 0x1804C75D8
 * Callers:
 *     sub_1804C5CE4 @ 0x1804C5CE4 (sub_1804C5CE4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     sub_18010D244 @ 0x18010D244 (sub_18010D244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180233B44 @ 0x180233B44 (sub_180233B44.c)
 *     sub_18035EF04 @ 0x18035EF04 (sub_18035EF04.c)
 *     sub_1804C2CD0 @ 0x1804C2CD0 (sub_1804C2CD0.c)
 *     sub_1804C5074 @ 0x1804C5074 (sub_1804C5074.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804C75D8(HSTRING a1, HSTRING a2, HSTRING a3, HSTRING *a4)
{
  const WCHAR *StringRawBuffer; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  int v17; // eax
  PCWSTR v18; // rbx
  int v19; // eax
  unsigned __int64 v20; // rcx
  unsigned __int64 i; // rax
  HRESULT v22; // eax
  int v23; // eax
  HRESULT v24; // eax
  HSTRING v25[2]; // [rsp+20h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-29h] BYREF
  __int64 v27; // [rsp+48h] [rbp-11h]
  HSTRING string; // [rsp+50h] [rbp-9h] BYREF
  PCNZWCH sourceString; // [rsp+58h] [rbp-1h] BYREF
  UINT32 v30[2]; // [rsp+60h] [rbp+7h]
  __int64 v31; // [rsp+68h] [rbp+Fh]
  __int64 v32; // [rsp+70h] [rbp+17h] BYREF
  __int64 v33; // [rsp+78h] [rbp+1Fh] BYREF
  UINT32 length; // [rsp+80h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 0LL;
  if ( a3 )
  {
    sourceString = 0LL;
    *(_QWORD *)v30 = 0LL;
    v31 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    if ( PathIsRelativeW(StringRawBuffer) && *StringRawBuffer != 64 )
    {
      v25[0] = a1;
      v25[1] = a2;
      if ( PathIsURLW(StringRawBuffer) )
      {
        if ( sub_1804C5074(a3) )
        {
          v33 = 0LL;
          v27 = 0LL;
          sub_1800B6C34(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
          v9 = sub_180233B44(v27, &v33);
          v10 = v9;
          if ( v9 < 0 )
          {
            sub_18006CA9C(
              (int)retaddr,
              304,
              (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
              v9);
            sub_18001D3AC(&v33);
            sub_18010D244((__int64)&sourceString);
            return v10;
          }
          v32 = 0LL;
          v12 = v33;
          v13 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v33 + 48LL);
          sub_18001D3AC(&v32);
          v14 = v13(v12, a3, &v32);
          v10 = v14;
          if ( v14 < 0 )
          {
            sub_18006CA9C(
              (int)retaddr,
              307,
              (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
              v14);
            sub_18001D3AC(&v32);
            sub_18001D3AC(&v33);
            sub_18010D244((__int64)&sourceString);
            return v10;
          }
          v15 = v32;
          v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 104LL);
          WindowsDeleteString(0LL);
          string = 0LL;
          v17 = v16(v15, &string);
          v10 = v17;
          if ( v17 < 0 )
          {
            sub_18006CA9C(
              (int)retaddr,
              311,
              (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
              v17);
            WindowsDeleteString(string);
            string = 0LL;
            sub_18001D3AC(&v32);
            sub_18001D3AC(&v33);
            sub_18010D244((__int64)&sourceString);
            return v10;
          }
          v18 = WindowsGetStringRawBuffer(string, &length);
          if ( length > 1 )
          {
            sub_18010D244((__int64)&sourceString);
            *(_QWORD *)v30 = -1LL;
            v31 = -1LL;
            v19 = sub_1804C2CD0(v25, v18 + 1, (PWSTR *)&sourceString);
            v10 = v19;
            if ( v19 < 0 )
            {
              sub_18006CA9C(
                (int)retaddr,
                318,
                (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
                v19);
              WindowsDeleteString(string);
              string = 0LL;
              sub_18001D3AC(&v32);
              sub_18001D3AC(&v33);
              sub_18010D244((__int64)&sourceString);
              return v10;
            }
          }
          WindowsDeleteString(string);
          string = 0LL;
          sub_18001D3AC(&v32);
          sub_18001D3AC(&v33);
        }
      }
      else
      {
        sub_18010D244((__int64)&sourceString);
        *(_QWORD *)v30 = -1LL;
        v31 = -1LL;
        v23 = sub_1804C2CD0(v25, StringRawBuffer, (PWSTR *)&sourceString);
        v10 = v23;
        if ( v23 < 0 )
        {
          sub_18006CA9C(
            (int)retaddr,
            325,
            (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
            v23);
          sub_18010D244((__int64)&sourceString);
          return v10;
        }
      }
    }
    if ( sourceString && *sourceString )
    {
      sub_18035EF04(&sourceString);
      v20 = 0LL;
      for ( i = *(_QWORD *)v30; v20 < i; ++v20 )
      {
        if ( sourceString[v20] == 47 )
        {
          sourceString[v20] = 92;
          i = *(_QWORD *)v30;
        }
      }
      sub_18035EF04(&sourceString);
      v22 = WindowsCreateString(sourceString, v30[0], a4);
      v10 = v22;
      if ( v22 < 0 )
      {
        sub_18006CA9C(
          (int)retaddr,
          336,
          (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
          v22);
        sub_18010D244((__int64)&sourceString);
        return v10;
      }
    }
    else
    {
      v24 = WindowsDuplicateString(a3, a4);
      v10 = v24;
      if ( v24 < 0 )
      {
        sub_18006CA9C(
          (int)retaddr,
          341,
          (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
          v24);
        sub_18010D244((__int64)&sourceString);
        return v10;
      }
    }
    sub_18010D244((__int64)&sourceString);
  }
  return 0LL;
}
