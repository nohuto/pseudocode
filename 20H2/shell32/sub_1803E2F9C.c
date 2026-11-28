/*
 * XREFs of sub_1803E2F9C @ 0x1803E2F9C
 * Callers:
 *     sub_1803DFE30 @ 0x1803DFE30 (sub_1803DFE30.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall sub_1803E2F9C(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, __int128 *, const WCHAR **),
        unsigned int a3,
        __int64 a4)
{
  int (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  char v9; // si
  __int64 v10; // rbx
  void (__fastcall *v11)(__int64, PVOID); // rdi
  HSTRING_HEADER *v12; // rax
  unsigned int v13; // esi
  HRESULT v14; // r15d
  __int64 v15; // rbx
  void (__fastcall *v16)(__int64, PVOID); // rdi
  HSTRING_HEADER *v17; // rax
  int (__fastcall *v18)(_QWORD, __int128 *, __int64 *); // rbx
  int (__fastcall *v19)(_QWORD, __int128 *, const WCHAR **); // rbx
  const WCHAR *Reserved1; // [rsp+30h] [rbp-59h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-51h] BYREF
  const WCHAR *v22; // [rsp+58h] [rbp-31h] BYREF
  __int64 v23; // [rsp+60h] [rbp-29h] BYREF
  __int64 v24; // [rsp+68h] [rbp-21h] BYREF
  PWSTR ppszCanonicalName; // [rsp+70h] [rbp-19h] BYREF
  __int64 v26; // [rsp+78h] [rbp-11h]
  __int64 v27; // [rsp+80h] [rbp-9h]
  HSTRING_HEADER v28; // [rsp+88h] [rbp-1h] BYREF

  if ( a2 )
  {
    v24 = 0LL;
    v23 = 0LL;
    v8 = (int (__fastcall *)(_QWORD, void *, __int64 *))**a2;
    sub_18001D3AC(&v23);
    if ( v8(a2, &unk_18063AD38, &v23) < 0 )
    {
      v18 = (int (__fastcall *)(_QWORD, __int128 *, __int64 *))**a2;
      sub_18001D3AC(&v24);
      if ( v18(a2, &xmmword_18060DD40, &v24) < 0 )
      {
        v22 = 0LL;
        v19 = **a2;
        sub_18001D3AC((__int64 *)&v22);
        if ( v19(a2, &xmmword_18060F978, &v22) >= 0 )
          (*(void (__fastcall **)(const WCHAR *, _QWORD))(*(_QWORD *)v22 + 64LL))(v22, 0LL);
        sub_18001D3AC((__int64 *)&v22);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v24 + 24LL))(
          v24,
          a3,
          *(_QWORD *)(a1 + 152),
          a4);
      }
    }
    else
    {
      v9 = 1;
      if ( (a3 & 0xC) != 0 )
      {
        ppszCanonicalName = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        sub_1800B14A0((__int64)&ppszCanonicalName);
        v26 = -1LL;
        v27 = -1LL;
        if ( PSGetNameFromPropertyKey(&stru_1805F8E78, &ppszCanonicalName) >= 0 )
        {
          v9 = 0;
          v10 = v23;
          v11 = *(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v23 + 48LL);
          v22 = ppszCanonicalName;
          v12 = sub_1800AD8A4(&v28, &v22);
          v11(v10, v12[1].Reserved.Reserved1);
        }
        sub_1800B14A0((__int64)&ppszCanonicalName);
      }
      if ( a4 )
      {
        LODWORD(v22) = 0;
        if ( (*(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)a4 + 24LL))(a4, &v22) >= 0 && (int)v22 > 0 )
        {
          v13 = 0;
          while ( (*(int (__fastcall **)(__int64, _QWORD, PWSTR *))(*(_QWORD *)a4 + 32LL))(a4, v13, &ppszCanonicalName) >= 0 )
          {
            memset(&v28, 0, sizeof(v28));
            sub_1800B14A0((__int64)&v28);
            *(_QWORD *)&v28.Reserved.Reserved2[8] = -1LL;
            *(_QWORD *)&v28.Reserved.Reserved2[16] = -1LL;
            v14 = PSGetNameFromPropertyKey((const PROPERTYKEY *const)&ppszCanonicalName, (PWSTR *)&v28);
            if ( v14 >= 0 )
            {
              v15 = v23;
              v16 = *(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v23 + 48LL);
              Reserved1 = (const WCHAR *)v28.Reserved.Reserved1;
              v17 = sub_1800AD8A4(&hstringHeader, &Reserved1);
              v16(v15, v17[1].Reserved.Reserved1);
            }
            sub_1800B14A0((__int64)&v28);
            if ( v14 < 0 )
              break;
            if ( (int)++v13 >= (int)v22 )
              goto LABEL_25;
          }
          v9 = 1;
        }
      }
      if ( v9 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 48LL))(v23, 0LL);
    }
LABEL_25:
    sub_18001D3AC(&v23);
    sub_18001D3AC(&v24);
  }
}
