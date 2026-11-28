/*
 * XREFs of ?SetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180185510
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0604 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x180185BAC (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::SetProperty(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v6; // esi
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  __int64 v9; // rbx
  char *StringRawBuffer; // rax
  const unsigned __int16 *v11; // r8
  __int64 v12; // rbx
  char *v13; // rax
  const unsigned __int16 *v14; // r8
  __int64 v15; // rbx
  char *v16; // rax
  const unsigned __int16 *v17; // r8
  __int64 v18; // rbx
  char *v19; // rax
  __int64 v21; // [rsp+70h] [rbp+40h] BYREF
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF

  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v21);
  if ( v6 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6B18, v7) )
    {
      string = 0LL;
      v9 = v21;
      WindowsDeleteString(0LL);
      string = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 152LL))(v9, &string);
      if ( v6 >= 0 )
      {
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 264,
               StringRawBuffer,
               0xFFFFFFFFFFFFFFFFuLL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((char *)this + 264);
      }
LABEL_17:
      WindowsDeleteString(string);
      goto LABEL_20;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6AD0, v8) )
    {
      string = 0LL;
      v12 = v21;
      WindowsDeleteString(0LL);
      string = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 152LL))(v12, &string);
      if ( v6 >= 0 )
      {
        v13 = (char *)WindowsGetStringRawBuffer(string, 0LL);
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 288,
               v13,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_17;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6A80, v11) )
    {
      string = 0LL;
      v15 = v21;
      WindowsDeleteString(0LL);
      string = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 152LL))(v15, &string);
      if ( v6 >= 0 )
      {
        v16 = (char *)WindowsGetStringRawBuffer(string, 0LL);
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 352,
               v16,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_17;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6E00, v14) )
    {
      string = 0LL;
      v18 = v21;
      WindowsDeleteString(0LL);
      string = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 152LL))(v18, &string);
      if ( v6 >= 0 )
      {
        v19 = (char *)WindowsGetStringRawBuffer(string, 0LL);
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 376,
               v19,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_17;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028B300, v17) )
    {
      *(_WORD *)((char *)this + 331) = 256;
      *((_DWORD *)this + 78) = 16842752;
      *(_WORD *)((char *)this + 317) = 0;
      *((_BYTE *)this + 316) = 0;
      *((_QWORD *)this + 40) = 0LL;
      *((_WORD *)this + 164) = 0;
      *((_BYTE *)this + 330) = 0;
    }
  }
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)v6;
}
