/*
 * XREFs of _lambda_0d937bb9d78271bddfb929a8b71b2dd6_::operator() @ 0x180010D68
 * Callers:
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180010A90 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180010F08 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800357A0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall lambda_0d937bb9d78271bddfb929a8b71b2dd6_::operator()(__int64 a1)
{
  LPCWSTR *v1; // rdx
  HRESULT v3; // ebx
  int v4; // eax
  unsigned __int64 v5; // r11
  HSTRING *v6; // rcx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PWSTR value; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(LPCWSTR **)(a1 + 8);
  value = 0LL;
  v3 = PSPropertyBag_ReadStrAlloc(**(IPropertyBag ***)a1, *v1, &value);
  if ( v3 >= 0 )
  {
    v4 = StringCchLengthW((const unsigned __int16 *)value, **(_QWORD **)(a1 + 16), &v12);
    v3 = v4;
    if ( v4 < 0 )
    {
      v8 = 144LL;
    }
    else
    {
      v6 = *(HSTRING **)(a1 + 24);
      v12 = v5;
      v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(v6);
      v3 = v4;
      if ( v4 >= 0 )
      {
        v3 = 0;
        goto LABEL_5;
      }
      v8 = 145LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v4,
      v9);
  }
LABEL_5:
  if ( value )
    CoTaskMemFree(value);
  return (unsigned int)v3;
}
