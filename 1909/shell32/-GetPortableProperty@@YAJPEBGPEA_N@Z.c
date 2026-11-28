/*
 * XREFs of ?GetPortableProperty@@YAJPEBGPEA_N@Z @ 0x1800F74F8
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x1800F7368 (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z @ 0x1800F7560 (-GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall GetPortableProperty(const unsigned __int16 *a1, bool *a2)
{
  int BooleanDeviceProperty; // eax
  unsigned int v3; // ebx
  struct _DEVPROPKEY v5; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v5 = DEVPKEY_Storage_Portable;
  BooleanDeviceProperty = GetBooleanDeviceProperty(a1, &v5, L"DEVPKEY_Storage_Portable", a2);
  v3 = BooleanDeviceProperty;
  if ( BooleanDeviceProperty >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7C6,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\mtptl2.cpp",
    (const char *)(unsigned int)BooleanDeviceProperty);
  return v3;
}
