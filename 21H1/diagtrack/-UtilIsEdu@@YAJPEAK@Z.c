/*
 * XREFs of ?UtilIsEdu@@YAJPEAK@Z @ 0x1800690C0
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1800685F4 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UtilIsEdu(unsigned int *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  int ActivationFactory; // eax
  __int64 v7; // rcx
  __int64 v8; // rdx
  _BYTE v9[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  char v11; // [rsp+31h] [rbp-2Fh]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v9[0] = 0;
  v2 = RoInitialize(1LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D02,
      (__int64)"onecore\\windows\\feedback\\core\\common\\lib\\utility.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v11 = 1;
  v10 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.System.Profile.EducationSettings", 0x28u, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    RaiseException(v4, 1u, 0, 0LL);
    __debugbreak();
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    v10 = 0LL;
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_fc53f0ef_4d3e_4e13_9b23_505f4d091e92, &v10);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 7435LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\windows\\feedback\\core\\common\\lib\\utility.cpp",
      (const char *)(unsigned int)ActivationFactory);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    RoUninitialize();
    return v3;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 48LL))(v10, v9);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 7437LL;
    goto LABEL_15;
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  *a1 = v9[0];
  RoUninitialize();
  return 0LL;
}
