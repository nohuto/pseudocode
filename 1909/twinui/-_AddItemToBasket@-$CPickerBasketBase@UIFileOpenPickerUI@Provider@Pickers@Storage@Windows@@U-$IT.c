/*
 * XREFs of ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x1803287F8
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x180325E50 (-AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x180313B44 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ?DeletePtr@?$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z @ 0x180314224 (-DeletePtr@-$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180324634 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ?AddPtr@?$CHashTable@XG@@QEAAJPEBGPEAX@Z @ 0x18032605C (-AddPtr@-$CHashTable@XG@@QEAAJPEBGPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_AddItemToBasket(
        _QWORD *a1,
        const unsigned __int8 *a2,
        __int64 a3)
{
  int v6; // ebx
  CByteHashTable *v7; // rdi
  __int64 v8; // r8
  unsigned __int8 *v9; // r9
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  v6 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (Microsoft::WRL::WeakRef *)(a1 + 5),
         &v11);
  if ( v6 >= 0 )
  {
    if ( a1[15] )
    {
      v7 = (CByteHashTable *)(a1 + 13);
    }
    else
    {
      v7 = (CByteHashTable *)(a1 + 13);
      v6 = CByteHashTable::Create(v7);
      if ( v6 < 0 )
        goto LABEL_9;
    }
    v6 = CHashTable<void,unsigned short>::AddPtr(v7, a2);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int8 *, __int64))(*(_QWORD *)v11 + 56LL))(v11, a2, a3);
      if ( v6 < 0 )
        CHashTable<void,unsigned short>::DeletePtr(v7, a2, v8, v9);
      else
        v6 = 0;
    }
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v6;
}
