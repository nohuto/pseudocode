/*
 * XREFs of ?TaskCondEval_IsConnectedToInternet@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800FE120
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_IsConnectedToInternet(struct INamedPropertyStore *a1, int *a2)
{
  __int16 v4; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  ppv = 0LL;
  if ( CoCreateInstance(
         &GUID_dcb00c01_570f_4a9b_8d69_199fdba5723b,
         0LL,
         0x17u,
         &GUID_dcb00000_570f_4a9b_8d69_199fdba5723b,
         &ppv) >= 0
    && (*(int (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)ppv + 88LL))(ppv, &v4) >= 0 )
  {
    *a2 = v4 == -1;
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return 0LL;
}
