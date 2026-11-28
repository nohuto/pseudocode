/*
 * XREFs of ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x1803742C0
 * Callers:
 *     ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISearchControlBroker@@@Z @ 0x18037373C (--$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Close@CSearchSuggestionsProvider@@UEAAJXZ @ 0x180373FA0 (-Close@CSearchSuggestionsProvider@@UEAAJXZ.c)
 *     ?_TrySqmAddAppIdToStream@CSearchSuggestionsProvider@@AEAAXK@Z @ 0x1803747D8 (-_TrySqmAddAppIdToStream@CSearchSuggestionsProvider@@AEAAXK@Z.c)
 *     ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z @ 0x180374874 (-s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::RuntimeClassInitialize(CSearchSuggestionsProvider *this)
{
  HRESULT CallingAppIdAndPackageFamilyName; // ebx
  IUnknown **v3; // rdi

  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Search\\Suggestions",
         (const WCHAR *)L"RPCTimeout",
         (unsigned int *)this + 21) < 0 )
    *((_DWORD *)this + 21) = 5000;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Search\\Suggestions",
         (const WCHAR *)L"TypeAheadFirstBatchTimeout",
         (unsigned int *)this + 22) < 0 )
    *((_DWORD *)this + 22) = 500;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 120);
  *((_QWORD *)this + 16) = -1LL;
  *((_QWORD *)this + 17) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
  *((_QWORD *)this + 13) = -1LL;
  *((_QWORD *)this + 14) = -1LL;
  CallingAppIdAndPackageFamilyName = CSearchSuggestionsProvider::s_GetCallingAppIdAndPackageFamilyName(
                                       (unsigned __int16 **)this + 12,
                                       (unsigned __int16 **)this + 15);
  if ( CallingAppIdAndPackageFamilyName < 0
    || (v3 = (IUnknown **)((char *)this + 72),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9),
        CallingAppIdAndPackageFamilyName = CoCreateInstance(
                                             &CLSID_TypeAheadFramework,
                                             0LL,
                                             1u,
                                             &GUID_a476e2a7_68a1_499b_994b_dd7c47b82452,
                                             (LPVOID *)this + 9),
        CallingAppIdAndPackageFamilyName < 0)
    || (CallingAppIdAndPackageFamilyName = IUnknown_SetSite(*v3, (IUnknown *)this), CallingAppIdAndPackageFamilyName < 0)
    || (CallingAppIdAndPackageFamilyName = ((__int64 (__fastcall *)(IUnknown *, char *, char *))(*v3)->__vftable[3].Release)(
                                             *v3,
                                             (char *)this + 40,
                                             (char *)this + 80),
        CallingAppIdAndPackageFamilyName < 0) )
  {
    CSearchSuggestionsProvider::Close((CSearchSuggestionsProvider *)((char *)this + 48));
  }
  else
  {
    CSearchSuggestionsProvider::_TrySqmAddAppIdToStream(this, 0x314Du);
  }
  return (unsigned int)CallingAppIdAndPackageFamilyName;
}
