/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d71497c__const_&___ptr64_::CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d71497c__const_&___ptr64___lambda_c187d6c8acd2e4e0d90285de1d71497c__const_&___ptr64_ @ 0x18001618C
 * Callers:
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180015DD0 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPositi.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@IEBAXXZ @ 0x18003D92C (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d71497c__const_____ptr64_::CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d71497c__const_____ptr64___lambda_c187d6c8acd2e4e0d90285de1d71497c__const_____ptr64_(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>();
  *a1 = &off_1803FBD28;
  a1[2] = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 2);
  a1[3] = a2[1];
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::InternalAddRef(a1 + 3);
  a1[4] = a2[2];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 4);
  return a1;
}
