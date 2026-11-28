/*
 * XREFs of ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800AB3D0
 * Callers:
 *     ?SetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18009A7B0 (-SetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x1800AB568 (-GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z.c)
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800AB6E0 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062448 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x1800A22D0 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x1801F9AF8 (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall GetMbnNetworkProfileName(const struct _GUID *a1, unsigned __int16 **a2)
{
  int DefaultProfileName; // ebx
  LPVOID ppv; // [rsp+38h] [rbp-39h] BYREF
  int v7; // [rsp+40h] [rbp-31h] BYREF
  _QWORD v8[2]; // [rsp+48h] [rbp-29h] BYREF
  OLECHAR sz[8]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v10; // [rsp+68h] [rbp-9h]
  __int64 v11; // [rsp+78h] [rbp+7h]

  v8[1] = -2LL;
  *a2 = 0LL;
  v8[0] = 0LL;
  if ( StringFromGUID2(a1, sz, 39) )
  {
    ppv = 0LL;
    DefaultProfileName = CoCreateInstance(
                           &CLSID_MbnConnectionManager,
                           0LL,
                           0x17u,
                           &GUID_dcbbbab6_201d_4bbb_aaee_338e368af6fa,
                           &ppv);
    if ( DefaultProfileName >= 0 )
      DefaultProfileName = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, sz, v8);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  else
  {
    DefaultProfileName = -2147024774;
  }
  if ( DefaultProfileName >= 0 )
  {
    ppv = 0LL;
    DefaultProfileName = (*(__int64 (__fastcall **)(_QWORD, int *, LPVOID *))(*(_QWORD *)v8[0] + 56LL))(
                           v8[0],
                           &v7,
                           &ppv);
    if ( DefaultProfileName >= 0 )
    {
      if ( v7 == 1 )
      {
        DefaultProfileName = CoAllocString((IMalloc *)ppv, a2);
      }
      else
      {
        *(_OWORD *)sz = 0LL;
        v10 = 0LL;
        v11 = 0LL;
        DefaultProfileName = CMbnApiUtil::GetDefaultProfileName((CMbnApiUtil *)sz, a1, (unsigned __int16 **)&ppv);
        if ( DefaultProfileName >= 0 )
          DefaultProfileName = CoAllocString((IMalloc *)ppv, a2);
        CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)sz);
      }
    }
    SysFreeString((BSTR)ppv);
  }
  if ( v8[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
  return (unsigned int)DefaultProfileName;
}
