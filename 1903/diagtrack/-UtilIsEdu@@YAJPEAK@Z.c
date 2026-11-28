/*
 * XREFs of ?UtilIsEdu@@YAJPEAK@Z @ 0x1801E6288
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801E6DD0 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004FFCC (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z @ 0x18005FBD0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UtilIsEdu(unsigned int *a1)
{
  unsigned int v2; // ebx
  int ActivationFactory; // eax
  __int64 v4; // rdx
  _BYTE v6[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7; // [rsp+28h] [rbp-48h] BYREF
  char v8; // [rsp+31h] [rbp-3Fh]
  __int64 v9; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v9 = -2LL;
  v6[0] = 0;
  v2 = RoInitialize(0LL);
  if ( v2 == -2147417850 )
    v2 = RoInitialize(1LL);
  if ( (v2 & 0x80000000) == 0 )
  {
    v8 = 1;
    v11 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Profile.EducationSettings",
      0x29u,
      0x28u);
    v7 = 0LL;
    ActivationFactory = RoGetActivationFactory(v11, &GUID_fc53f0ef_4d3e_4e13_9b23_505f4d091e92, &v7);
    v2 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 48LL))(v7, v6);
      v2 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v7);
        *a1 = v6[0];
        v2 = 0;
        goto LABEL_11;
      }
      v4 = 7156LL;
    }
    else
    {
      v4 = 7154LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\windows\\feedback\\core\\common\\lib\\utility.cpp",
      (const char *)(unsigned int)ActivationFactory);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v7);
LABEL_11:
    RoUninitialize();
    return v2;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BE9,
    (__int64)"onecore\\windows\\feedback\\core\\common\\lib\\utility.cpp",
    (const char *)v2);
  return v2;
}
