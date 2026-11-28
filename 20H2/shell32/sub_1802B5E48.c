/*
 * XREFs of sub_1802B5E48 @ 0x1802B5E48
 * Callers:
 *     sub_18006479C @ 0x18006479C (sub_18006479C.c)
 * Callees:
 *     sub_180010CE0 @ 0x180010CE0 (sub_180010CE0.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802B5E48(const IID *a1, __int64 a2, _QWORD *a3)
{
  HRESULT hr; // ebx
  int v5; // edx
  int v6; // eax
  __int64 (__fastcall ***v8)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp-50h] BYREF
  MULTI_QI pResults; // [rsp+38h] [rbp-48h] BYREF
  COSERVERINFO pServerInfo; // [rsp+50h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  *a3 = 0LL;
  *(_QWORD *)&pServerInfo.dwReserved1 = 0LL;
  pServerInfo.pAuthInfo = 0LL;
  *(&pServerInfo.dwReserved2 + 1) = 0;
  pServerInfo.pwszName = L"parent";
  pServerInfo.dwReserved2 = 1;
  pResults.pIID = &iid;
  *(_OWORD *)&pResults.pItf = 0LL;
  hr = CoCreateInstanceEx(a1, 0LL, 0x10u, &pServerInfo, 1u, &pResults);
  if ( hr < 0 )
  {
    v5 = 19;
LABEL_3:
    sub_18006CA9C((int)retaddr, v5, (int)"onecoreuap\\internal\\shell\\inc\\private\\ContainerOSUtils.h", hr);
    return (unsigned int)hr;
  }
  hr = pResults.hr;
  if ( pResults.hr < 0 )
  {
    v5 = 20;
    goto LABEL_3;
  }
  v8 = 0LL;
  sub_180010CE0((__int64 *)&v8, (__int64)pResults.pItf);
  v6 = (**v8)(v8, &stru_1805F5970, a3);
  hr = v6;
  if ( v6 >= 0 )
    hr = 0;
  else
    sub_18006CA9C((int)retaddr, 24, (int)"onecoreuap\\internal\\shell\\inc\\private\\ContainerOSUtils.h", v6);
  sub_18001D3AC((__int64 *)&v8);
  return (unsigned int)hr;
}
