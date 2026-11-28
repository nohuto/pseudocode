/*
 * XREFs of ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z @ 0x1803E3B24
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803E5090 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x18029B5A0 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18029B8E4 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ??$As@UIGetImageStream@@@?$ComPtr@UIItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGetImageStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D8880 (--$As@UIGetImageStream@@@-$ComPtr@UIItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIGetImage.c)
 *     ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x1803E2374 (-_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableItem::_GetTooltipImageStreamForItemAsPropertyValue(
        CObservableItem *this,
        int a2,
        struct IInspectable **a3)
{
  int PropertyValueFromImageStream; // ebx
  unsigned int v7; // esi
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, __int64, struct IStream **); // rdi
  const unsigned __int16 *v10; // rdx
  __int64 *v11; // rax
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  struct IStream *v14; // [rsp+50h] [rbp-30h] BYREF
  int v15; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  PropertyValueFromImageStream = Microsoft::WRL::ComPtr<IItem>::As<IGetImageStream>(
                                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19,
                                   &v17);
  if ( PropertyValueFromImageStream >= 0 )
  {
    v14 = 0LL;
    GetScaleFactorForWindow(*((_QWORD *)this + 36), &v15);
    v7 = (int)(float)((float)((float)a2 * (float)v15) / 100.0);
    v8 = v17;
    v9 = *(int (__fastcall **)(__int64, _QWORD, __int64, struct IStream **))(*(_QWORD *)v17 + 24LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
    if ( v9(v8, v7, 262432LL, &v14) >= 0 && v14 )
    {
      PropertyValueFromImageStream = _CreatePropertyValueFromImageStream(v14, 0, a3);
    }
    else
    {
      v16 = 0LL;
      v11 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[33])v10);
      PropertyValueFromImageStream = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                                       *v11,
                                       &v16);
      if ( PropertyValueFromImageStream >= 0 )
        PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v16 + 48LL))(
                                         v16,
                                         a3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  return (unsigned int)PropertyValueFromImageStream;
}
