/*
 * XREFs of ?SubscribeToServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z @ 0x180283700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COverrideScaling::SubscribeToServices(COverrideScaling *this, struct IServiceProvider *a2)
{
  _QWORD *v2; // rsi
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 120);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))a2->QueryService)(
         a2,
         &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
         &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
         v2);
  if ( v5 < 0 )
  {
    v6 = 62LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v2 + 24LL))(
         *v2,
         ((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 40) >> 64),
         (char *)this + 128);
  if ( v5 < 0 )
  {
    v6 = 63LL;
    goto LABEL_3;
  }
  return 0LL;
}
