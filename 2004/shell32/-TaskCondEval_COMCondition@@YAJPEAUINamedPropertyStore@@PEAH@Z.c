/*
 * XREFs of ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180108D50
 * Callers:
 *     <none>
 * Callees:
 *     DllGetClassObject @ 0x18006E490 (DllGetClassObject.c)
 *     INamedPropertyStore_GetString @ 0x1800B665C (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TaskCondEval_COMCondition(struct INamedPropertyStore *a1, int *a2)
{
  int String; // ebx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  IID rclsid; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0;
  String = INamedPropertyStore_GetString((__int64 *)a1, (__int64)L"CLSID", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = -2147467259;
    if ( (unsigned int)GUIDFromStringW(pv, &rclsid) )
    {
      ppv = 0LL;
      String = DllGetClassObject(&rclsid, &GUID_00000001_0000_0000_c000_000000000046, &ppv);
      if ( String >= 0 )
      {
        v7 = 0LL;
        String = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &GUID_f5907272_8c27_426e_bed9_c84b4e34afc5,
                   &v7);
        if ( String >= 0 )
          String = (*(__int64 (__fastcall **)(__int64, struct INamedPropertyStore *, int *))(*(_QWORD *)v7 + 24LL))(
                     v7,
                     a1,
                     a2);
        if ( v7 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)String;
}
