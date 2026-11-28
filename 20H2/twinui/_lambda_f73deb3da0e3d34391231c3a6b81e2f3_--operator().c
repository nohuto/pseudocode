/*
 * XREFs of _lambda_f73deb3da0e3d34391231c3a6b81e2f3_::operator() @ 0x18021087C
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_f73deb3da0e3d34391231c3a6b81e2f3___ @ 0x1802104DC (ActivateExperienceWithPropertySetCore__lambda_f73deb3da0e3d34391231c3a6b81e2f3___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_f73deb3da0e3d34391231c3a6b81e2f3_::operator()(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // rdi
  HSTRING_HEADER *v9; // rbx
  unsigned int v10; // r8d
  HSTRING_HEADER *v11; // rax
  __int64 result; // rax
  int v13; // eax
  unsigned int v14; // r8d
  unsigned int v15; // ebx
  __int64 v16; // r15
  __int64 v17; // rdi
  HSTRING_HEADER *v18; // rbx
  unsigned int v19; // r8d
  HSTRING_HEADER *v20; // rax
  __int64 v21[2]; // [rsp+60h] [rbp-39h] BYREF
  HSTRING_HEADER v22; // [rsp+70h] [rbp-29h] BYREF
  __int64 v23; // [rsp+88h] [rbp-11h]
  HSTRING_HEADER v24; // [rsp+90h] [rbp-9h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v21[1] = -2LL;
  if ( (*(_BYTE *)a1 & 0x10) != 0 || (*(_BYTE *)a1 & 0x20) != 0 )
  {
    v21[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
    v13 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
            a2,
            &GUID_88022cb7_9496_4d1d_9425_6231cc1842ba,
            v21);
    v15 = v13;
    if ( v13 >= 0 )
    {
      v16 = *(_QWORD *)(a1 + 16);
      if ( !v16 && (*(_BYTE *)a1 & 0x20) == 0 )
        v16 = a3;
      v17 = v21[0];
      v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)(a1 + 24), v14);
      v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const WCHAR **)(a1 + 8), v19);
      v15 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, _QWORD, int, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v17 + 48LL))(
              v17,
              v20[1].Reserved.Reserved1,
              v16,
              v18[1].Reserved.Reserved1,
              *(_QWORD *)(a1 + 32),
              a4,
              0LL,
              *(_QWORD *)(a1 + 40),
              *(_QWORD *)(a1 + 48),
              *(_QWORD *)(a1 + 56));
      v25 = 0LL;
      v23 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
    return v15;
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( !v8 )
      v8 = a3;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const WCHAR **)(a1 + 24), a3);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)(a1 + 8), v10);
    result = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, _QWORD, int, _QWORD))(*(_QWORD *)a2 + 24LL))(
               a2,
               v11[1].Reserved.Reserved1,
               v8,
               v9[1].Reserved.Reserved1,
               *(_QWORD *)(a1 + 32),
               a4,
               *(_QWORD *)(a1 + 48));
    v23 = 0LL;
    v25 = 0LL;
  }
  return result;
}
