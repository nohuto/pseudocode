/*
 * XREFs of ?ShouldShowDeviceListPage@ProjectCharmSession@@UEAA_NXZ @ 0x18037F300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ProjectCharmSession::ShouldShowDeviceListPage(ProjectCharmSession *this)
{
  char v2; // di
  __int64 v3; // rbx
  bool v4; // al
  char v6; // [rsp+50h] [rbp+8h] BYREF
  char v7; // [rsp+58h] [rbp+10h] BYREF
  char v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 80LL))(*((_QWORD *)this + 15)) )
  {
    v3 = *((_QWORD *)this + 15);
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    if ( (*(int (__fastcall **)(__int64, char *, char *, char *, __int64 *))(*(_QWORD *)v3 + 88LL))(
           v3,
           &v6,
           &v8,
           &v7,
           &v9) >= 0 )
    {
      v4 = v6 || v9 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9) == 3;
      if ( v7 && (!v4 || *((_BYTE *)this + 112)) )
        v2 = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return v2;
}
