/*
 * XREFs of _anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber @ 0x180024290
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x1800249D0 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x1800244BC (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18003C49C (--$ActivateInstance@V-$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@F.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber(_DWORD *a1, _DWORD *a2)
{
  _QWORD *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // r9
  int v27; // [rsp+28h] [rbp-39h]
  _BYTE v28[8]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v29; // [rsp+40h] [rbp-21h] BYREF
  __int64 v30; // [rsp+48h] [rbp-19h] BYREF
  __int64 v31; // [rsp+50h] [rbp-11h] BYREF
  __int64 v32; // [rsp+58h] [rbp-9h] BYREF
  __int64 v33; // [rsp+60h] [rbp-1h] BYREF
  _WORD v34[4]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v35; // [rsp+70h] [rbp+Fh]
  HSTRING string[4]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v35 = -2LL;
  *a1 = 0;
  *a2 = 0;
  v33 = 0LL;
  v4 = (_QWORD *)Windows::Internal::StringReference::StringReference(
                   string,
                   L"Windows.Management.Deployment.PackageManager");
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager>>(
         *v4,
         &v33);
  v6 = v5;
  if ( v5 < 0 )
  {
    v17 = (unsigned int)v5;
    v18 = 215LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v17,
      v27);
    goto LABEL_19;
  }
  v7 = v33;
  if ( !v33 )
  {
    v6 = -2147467261;
    v17 = 2147500035LL;
    v18 = 216LL;
    goto LABEL_22;
  }
  v32 = 0LL;
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(string, &off_1804318E8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v7 + 160LL))(
         v7,
         0LL,
         *(_QWORD *)(v8 + 24),
         &v32);
  v6 = v9;
  if ( v9 < 0 )
  {
    v19 = (unsigned int)v9;
    v20 = 219LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v19,
      v27);
    goto LABEL_18;
  }
  v10 = v32;
  if ( !v32 )
  {
    v6 = -2147467261;
    v19 = 2147500035LL;
    v20 = 220LL;
    goto LABEL_25;
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, &v29);
  v6 = v11;
  if ( v11 < 0 )
  {
    v21 = 223LL;
LABEL_29:
    v22 = (unsigned int)v11;
    goto LABEL_30;
  }
  if ( !v29 )
  {
    v6 = -2147467261;
    v22 = 2147500035LL;
    v21 = 224LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v22,
      v27);
    goto LABEL_17;
  }
  v28[0] = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v29 + 56LL))(v29, v28);
  v6 = v11;
  if ( v11 < 0 )
  {
    v21 = 227LL;
    goto LABEL_29;
  }
  if ( !v28[0] )
  {
    v6 = -2147467259;
    goto LABEL_17;
  }
  v31 = 0LL;
  v12 = v29;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, &v31);
  v6 = v13;
  if ( v13 < 0 )
  {
    v23 = (unsigned int)v13;
    v24 = 231LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v23,
      v27);
    goto LABEL_16;
  }
  v14 = v31;
  if ( !v31 )
  {
    v6 = -2147467261;
    v23 = 2147500035LL;
    v24 = 232LL;
    goto LABEL_34;
  }
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &v30);
  v6 = v15;
  if ( v15 < 0 )
  {
    v25 = 235LL;
LABEL_38:
    v26 = (unsigned int)v15;
    goto LABEL_39;
  }
  if ( !v30 )
  {
    v6 = -2147467261;
    v26 = 2147500035LL;
    v25 = 236LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v26,
      v27);
    goto LABEL_15;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, _WORD *))(*(_QWORD *)v30 + 56LL))(v30, v34);
  v6 = v15;
  if ( v15 < 0 )
  {
    v25 = 239LL;
    goto LABEL_38;
  }
  *a1 = v34[0];
  *a2 = v34[1];
  v6 = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  return v6;
}
