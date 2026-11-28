/*
 * XREFs of ?QueryService@LauncherViewOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801412E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LauncherViewOptions::QueryService(
        LauncherViewOptions *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v7; // di
  __int64 v8; // rax
  HRESULT Service; // eax
  char *v10; // rbx
  unsigned __int32 v11; // ebx
  IUnknown *punk[4]; // [rsp+28h] [rbp-20h] BYREF

  punk[1] = (IUnknown *)-2LL;
  v7 = 0;
  v8 = *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 == *(_QWORD *)&a2->Data1 )
    v8 = *(_QWORD *)GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data4 - *(_QWORD *)a2->Data4;
  if ( v8 )
  {
    v10 = (char *)this + 8;
    punk[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)punk);
    (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v10 + 32LL))(
      v10,
      &GUID_00000000_0000_0000_c000_000000000046,
      punk);
    v7 = 3;
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
  }
  else
  {
    Service = (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 2))((char *)this - 16, a3, a4);
  }
  v11 = Service;
  if ( (v7 & 1) != 0 )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)punk);
  return v11;
}
