/*
 * XREFs of ?_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJW4ControlType@2345@PEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801BA698
 * Callers:
 *     ?_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801BA870 (-_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@U?$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801B52AC (--$As@U-$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collecti.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801B9240 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUIContactPreferenceManager@1234@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@4@PEAPEAUIContactActionControl@1234@PEAI@Z @ 0x1801C3C04 (-ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlTyp.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeActionControl(
        __int64 a1,
        int a2,
        int a3,
        int a4)
{
  int Instance; // ebx
  HSTRING *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  HSTRING v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  __int64 v18; // [rsp+48h] [rbp-8h] BYREF
  int v19; // [rsp+70h] [rbp+20h] BYREF

  v19 = 0;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControl_CreateInstance(
               a2,
               a3,
               *(_QWORD *)(a1 + 72),
               a4,
               (__int64)&v15,
               (__int64)&v19);
  if ( Instance >= 0 )
  {
    if ( v19 )
    {
      v18 = 0LL;
      Instance = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::As<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(
                   (_QWORD *)(a1 + 56),
                   &v18);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 104LL))(v18, v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    if ( Instance >= 0 )
    {
      v9 = (HSTRING *)(a1 + 48);
      if ( WindowsIsStringEmpty(*(HSTRING *)(a1 + 48)) )
      {
        if ( v19 && (a2 & 0xFFFFFFFD) == 0 )
        {
          v18 = 0LL;
          v10 = v15;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 72LL))(v10, &v18);
          if ( Instance >= 0 )
          {
            v17 = 0LL;
            v11 = v18;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, 0LL, &v17);
            if ( Instance >= 0 )
            {
              string = 0LL;
              v12 = v17;
              WindowsDeleteString(0LL);
              string = 0LL;
              Instance = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 64LL))(v12, &string);
              if ( Instance >= 0 )
              {
                WindowsDeleteString(*v9);
                v13 = string;
                *v9 = 0LL;
                Instance = MarkLeftToRightEmbedding(v13, (HSTRING *)(a1 + 48));
              }
              WindowsDeleteString(string);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)Instance;
}
