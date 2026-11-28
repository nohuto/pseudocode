/*
 * XREFs of ?_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1800F4184
 * Callers:
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800F4334 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800F0CB8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetNetworkConnectionFromAdapterId(const struct _GUID *a1, struct INetworkConnection **a2)
{
  HRESULT Instance; // ebx
  struct INetworkConnection *v5; // rax
  struct IUnknown *v6; // rcx
  struct IUnknown *v8; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v11[2]; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v12[2]; // [rsp+58h] [rbp-18h] BYREF

  v11[1] = (LPVOID)-2LL;
  *a2 = 0LL;
  v11[0] = 0LL;
  Instance = CoCreateInstance(&CLSID_NetworkListManager, 0LL, 0x17u, &GUID_dcb00000_570f_4a9b_8d69_199fdba5723b, v11);
  if ( Instance >= 0 )
  {
    v10 = 0LL;
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v11[0] + 72LL))(v11[0], &v10);
    if ( Instance >= 0 )
    {
      v9 = 0;
      v8 = 0LL;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IUnknown **, int *))(*(_QWORD *)v10 + 64LL))(
                 v10,
                 1LL,
                 &v8,
                 &v9)
           && v9 == 1 )
      {
        if ( ((int (__fastcall *)(struct IUnknown *, _QWORD *))v8->__vftable[4].QueryInterface)(v8, v12) >= 0
          && *(_QWORD *)&a1->Data1 == v12[0]
          && *(_QWORD *)a1->Data4 == v12[1] )
        {
          v5 = (struct INetworkConnection *)v8;
          v6 = 0LL;
          v8 = 0LL;
          *a2 = v5;
          goto LABEL_13;
        }
        if ( v8 )
          ATL::AtlComPtrAssign(&v8, 0LL);
      }
      v6 = v8;
LABEL_13:
      if ( v6 )
        ((void (__fastcall *)(struct IUnknown *))v6->Release)(v6);
    }
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( !*a2 )
    Instance = -2147023728;
  if ( v11[0] )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
  return (unsigned int)Instance;
}
