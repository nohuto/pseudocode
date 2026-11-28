/*
 * XREFs of ?_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEAPEAUIInspectable@@@Z @ 0x1803E2D5C
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803E5090 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x18029B5A0 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18029B8E4 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ??$As@UIItemImageStreamProvider@@@?$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemImageStreamProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D8920 (--$As@UIItemImageStreamProvider@@@-$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@.c)
 *     ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x1803E2374 (-_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CObservableItem::_GetImageForItemAsPropertyValue(
        __int64 a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        char a5,
        int a6,
        struct IInspectable **a7)
{
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, void *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int PropertyValueFromImageStream; // ebx
  unsigned int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rbx
  int (__fastcall *v17)(__int64, _QWORD, struct IStream **); // rdi
  const unsigned __int16 *v18; // rdx
  __int64 *v19; // rax
  HSTRING string; // [rsp+30h] [rbp-51h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-31h] BYREF
  struct IStream *v23; // [rsp+58h] [rbp-29h] BYREF
  int v24; // [rsp+60h] [rbp-21h] BYREF
  __int64 v25; // [rsp+68h] [rbp-19h] BYREF
  __int64 v26; // [rsp+70h] [rbp-11h] BYREF

  *a7 = 0LL;
  v22 = 0LL;
  v11 = *(_QWORD *)(a1 + 152);
  v12 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v11 + 72LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  PropertyValueFromImageStream = v12(v11, &IHID_ImageHelper, &GUID_625d5880_7385_45ad_8de9_04f57923643f, &v22);
  if ( PropertyValueFromImageStream >= 0 )
  {
    GetScaleFactorForWindow(*(_QWORD *)(a1 + 288), &v24);
    v14 = (int)(float)((float)((float)a3 * (float)v24) / 100.0);
    v15 = a6 ? (unsigned int)(int)(float)((float)((float)a6 * (float)v24) / 100.0) : v14;
    PropertyValueFromImageStream = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v22)[3])(
                                     v22,
                                     v15);
    if ( PropertyValueFromImageStream >= 0 )
    {
      if ( a4 )
        PropertyValueFromImageStream = (*v22)[4](v22, (GUID *)v14, (__int64 *)a4);
      if ( PropertyValueFromImageStream >= 0 )
      {
        v26 = 0LL;
        PropertyValueFromImageStream = Microsoft::WRL::ComPtr<IItemImageHelper>::As<IItemImageStreamProvider>(
                                         &v22,
                                         &v26);
        if ( PropertyValueFromImageStream >= 0 )
        {
          v23 = 0LL;
          v16 = v26;
          v17 = *(int (__fastcall **)(__int64, _QWORD, struct IStream **))(*(_QWORD *)v26 + 32LL);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v23);
          if ( v17(v16, a2, &v23) >= 0 && v23 )
          {
            PropertyValueFromImageStream = _CreatePropertyValueFromImageStream(v23, a5, a7);
          }
          else
          {
            v25 = 0LL;
            v19 = (__int64 *)Windows::Internal::StringReference::StringReference(
                               &string,
                               (const unsigned __int16 (*)[33])v18);
            PropertyValueFromImageStream = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                                             *v19,
                                             &v25);
            if ( PropertyValueFromImageStream >= 0 )
              PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v25 + 48LL))(
                                               v25,
                                               a7);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v23);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  return (unsigned int)PropertyValueFromImageStream;
}
