/*
 * XREFs of ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x18046A310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x18046A5A8 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 *     ?UnMarshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x180481D90 (-UnMarshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 */

__int64 __fastcall CLocalMetadataResultsTask::InternalResumeRT(CLocalMetadataResultsTask *this)
{
  int ValidatedStorageItem; // ebx
  const struct _GUID *v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // esi
  LPVOID v6; // rbx
  unsigned int v7; // edx
  const unsigned __int16 *const *v8; // r8
  CThreadBindCtxLifetime *v10; // [rsp+68h] [rbp+17h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, CThreadBindCtxLifetime **); // [rsp+70h] [rbp+1Fh] BYREF
  void *v12; // [rsp+78h] [rbp+27h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+2Fh] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+37h] BYREF

  ValidatedStorageItem = 0;
  if ( ***((_WORD ***)this + 10) )
  {
    ppv = 0LL;
    ValidatedStorageItem = CoCreateInstance(
                             &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                             0LL,
                             1u,
                             &GUID_be02073f_399f_4d54_8fd2_fbb19b44b755,
                             &ppv);
    if ( ValidatedStorageItem >= 0 )
    {
      pv = 0LL;
      ValidatedStorageItem = CTypeAheadLocalSettings::UnMarshal((CLocalMetadataResultsTask *)((char *)this + 136));
      if ( ValidatedStorageItem >= 0 )
      {
        v12 = 0LL;
        ValidatedStorageItem = CEnumerableObjectCollection::CreateInstance(v4, v3, &v12);
        if ( ValidatedStorageItem >= 0 )
        {
          v5 = 0;
          do
          {
            if ( v5 >= *((_DWORD *)this + 40) )
              break;
            v11 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
            ValidatedStorageItem = STORAGE_CStorageItem_GetValidatedStorageItem(
                                     *(_QWORD *)(*((_QWORD *)this + 21) + 8LL * v5),
                                     *((_QWORD *)this + 23),
                                     &v11);
            if ( ValidatedStorageItem >= 0 )
            {
              v10 = 0LL;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
              ValidatedStorageItem = (**v11)(v11, &GUID_00000000_0000_0000_c000_000000000046, &v10);
              if ( ValidatedStorageItem >= 0 )
                ValidatedStorageItem = (*(__int64 (__fastcall **)(void *, CThreadBindCtxLifetime *))(*(_QWORD *)v12 + 40LL))(
                                         v12,
                                         v10);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
            ++v5;
          }
          while ( ValidatedStorageItem >= 0 );
          if ( ValidatedStorageItem >= 0 )
          {
            v6 = ppv;
            CoTaskMemFree(pv);
            ValidatedStorageItem = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, _QWORD, _DWORD, _QWORD, _QWORD, void *, LPVOID *))(*(_QWORD *)v6 + 96LL))(
                                     v6,
                                     **((_QWORD **)this + 10),
                                     (unsigned int)*((_QWORD *)this + 11) - 1,
                                     *((_QWORD *)this + 10) + 8LL,
                                     *((_QWORD *)this + 15),
                                     *((_DWORD *)this + 36),
                                     *((_QWORD *)this + 19),
                                     *((_QWORD *)this + 17),
                                     v12,
                                     &pv);
            if ( ValidatedStorageItem >= 0 )
              ValidatedStorageItem = CLocalMetadataResultsTask::_DoWork(this, v7, v8, (const unsigned __int16 *)pv);
          }
        }
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v12);
      }
      CoTaskMemFree(pv);
    }
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ValidatedStorageItem;
}
