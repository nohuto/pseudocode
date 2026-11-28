/*
 * XREFs of _ForEachConnection__lambda_1572ba8f58350fe5426c6123043e54d3___ @ 0x180092C44
 * Callers:
 *     ?GetConnectionFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1802147B8 (-GetConnectionFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ForEachConnection__lambda_1572ba8f58350fe5426c6123043e54d3_(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbx
  int v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 i; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v10[2]; // [rsp+48h] [rbp-18h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &v9) >= 0 )
  {
    v7 = 0;
    for ( i = 0LL; ; Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i) )
    {
      v4 = v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v4 + 64LL))(v4, 1LL, &i, &v7)
        || v7 != 1 )
      {
        break;
      }
      v5 = i;
      if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)i + 96LL))(i, v10) >= 0
        && v10[0] == *(_QWORD *)a2
        && v10[1] == *(_QWORD *)(a2 + 8) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
        **(_QWORD **)(a2 + 16) = v5;
        break;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
}
