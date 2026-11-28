/*
 * XREFs of ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180044A14
 * Callers:
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1800446EC (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x180044E30 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 *     ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180229010 (-GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801DE944 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall StateRepoHelpers::LookupInPropertySet(
        StateRepoHelpers *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4)
{
  int v7; // eax
  int v8; // edx
  unsigned int v9; // r8d
  int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING, _QWORD); // r15
  unsigned __int64 v13; // rdi
  HRESULT v14; // eax
  int v15; // edx
  unsigned int v16; // r8d
  int v17; // eax
  __int64 (__fastcall ***v18)(_QWORD, const unsigned __int16 *, const struct _GUID *); // rcx
  __int64 v19; // rcx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-48h] BYREF
  HSTRING string; // [rsp+38h] [rbp-30h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, const unsigned __int16 *, const struct _GUID *); // [rsp+40h] [rbp-28h] BYREF
  __int64 v26; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  *(_QWORD *)&a4->Data1 = 0LL;
  v26 = 0LL;
  v7 = (**(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, __int64 *))this)(
         this,
         &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
         &v26);
  v10 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v7,
      (int)hstringHeader.Reserved.Reserved1);
    goto LABEL_13;
  }
  v25 = 0LL;
  v11 = v26;
  v12 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v26 + 48LL);
  string = 0LL;
  v13 = -1LL;
  do
    ++v13;
  while ( a2[v13] );
  if ( v13 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v8, v9);
    __debugbreak();
  }
  if ( (int)v13 + 1 < (unsigned int)v13 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v8, v9);
    __debugbreak();
  }
  v14 = WindowsCreateStringReference(a2, v13, &hstringHeader, &string);
  if ( v14 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14, v15, v16);
    __debugbreak();
  }
  v17 = v12(v11, string, &v25);
  v10 = v17;
  if ( v17 < 0 )
  {
    v21 = (unsigned int)v17;
    v22 = 40LL;
  }
  else
  {
    v10 = (**v25)(v25, a3, a4);
    if ( (unsigned int)(v10 + 2147467263) <= 1 )
      goto LABEL_11;
    if ( v10 >= 0 )
    {
      v10 = 0;
      goto LABEL_11;
    }
    v21 = (unsigned int)v10;
    v22 = 43LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
    (const char *)v21,
    (int)hstringHeader.Reserved.Reserved1);
LABEL_11:
  v18 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const unsigned __int16 *, const struct _GUID *)))(*v18)[2])(v18);
  }
LABEL_13:
  v19 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v10;
}
