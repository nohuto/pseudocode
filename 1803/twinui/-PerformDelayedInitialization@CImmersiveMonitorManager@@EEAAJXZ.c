/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x18024F380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180042A6C (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?SHCoGetApartmentId@@YAJPEAK@Z @ 0x180042AE0 (-SHCoGetApartmentId@@YAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     DPA_GetPtr @ 0x1803BB4F0 (DPA_GetPtr.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitorManager::PerformDelayedInitialization(CImmersiveMonitorManager *this)
{
  unsigned __int64 v2; // r15
  signed int ApartmentId; // r14d
  __int64 v4; // rbx
  HRESULT v5; // edi
  int v6; // esi
  struct _DPA *v7; // rcx
  int v8; // eax
  _QWORD **Ptr; // rax
  int v10; // esi
  struct _DPA *v11; // rcx
  int v12; // eax
  _QWORD **v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  IUnknown *punk; // [rsp+80h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+48h] BYREF
  __int64 v18; // [rsp+90h] [rbp+50h] BYREF

  v2 = ((unsigned __int64)this + 80) & -(__int64)(this != (CImmersiveMonitorManager *)88);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v2 + 0x2C)) || *(_DWORD *)(v2 + 40) == -3 )
    goto LABEL_8;
  ApartmentId = SHCoGetApartmentId((unsigned int *)&punk);
  if ( ApartmentId >= 0 && (_DWORD)punk != *(_DWORD *)(v2 + 40) )
    ApartmentId = -2147417842;
  if ( ApartmentId >= 0 )
LABEL_8:
    ApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v2) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      200LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentId);
  v4 = **((_QWORD **)this + 38);
  v18 = v4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
  ppvOut = 0LL;
  punk = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 7) + 32LL))(
    (char *)this - 56,
    &GUID_00000000_0000_0000_c000_000000000046,
    &punk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(punk, &IID_IImmersiveSystemMode, &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2, &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (char *)this + 312);
    if ( v5 >= 0 )
    {
      if ( v4 )
      {
        v6 = 0;
        do
        {
          v7 = (struct _DPA *)*((_QWORD *)this + 18);
          if ( v7 )
            v8 = *(_DWORD *)v7;
          else
            v8 = 0;
          if ( v6 >= v8 )
            break;
          Ptr = (_QWORD **)g_pfn_DPA_GetPtr(v7, v6);
          v5 = (*(__int64 (__fastcall **)(_QWORD *))(*Ptr[2] + 192LL))(Ptr[2]);
          ++v6;
        }
        while ( v5 >= 0 );
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 192LL))(v4);
        v10 = 0;
        if ( v5 >= 0 )
        {
          do
          {
            v11 = (struct _DPA *)*((_QWORD *)this + 18);
            if ( v11 )
              v12 = *(_DWORD *)v11;
            else
              v12 = 0;
            if ( v10 >= v12 )
              break;
            v13 = (_QWORD **)g_pfn_DPA_GetPtr(v11, v10);
            v5 = (*(__int64 (__fastcall **)(_QWORD *))(*v13[2] + 200LL))(v13[2]);
            ++v10;
          }
          while ( v5 >= 0 );
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 200LL))(v4);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( ApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
  return (unsigned int)v5;
}
