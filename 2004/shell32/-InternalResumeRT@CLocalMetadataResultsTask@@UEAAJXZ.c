/*
 * XREFs of ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x180507160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801BD8C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x180507488 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 *     ?UnMarshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x180520920 (-UnMarshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CLocalMetadataResultsTask::InternalResumeRT(CLocalMetadataResultsTask *this)
{
  int ValidatedStorageItem; // ebx
  const struct _GUID *v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // edi
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, _QWORD, _QWORD, __int64, _QWORD, _DWORD, _QWORD, _QWORD, void *, LPVOID *); // r14
  unsigned int v8; // edx
  const unsigned __int16 *const *v9; // r8
  __int64 v11; // [rsp+60h] [rbp+7h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+Fh] BYREF
  void *v13; // [rsp+70h] [rbp+17h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+1Fh] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+27h] BYREF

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
        v13 = 0LL;
        ValidatedStorageItem = CEnumerableObjectCollection::CreateInstance(v4, v3, &v13);
        if ( ValidatedStorageItem >= 0 )
        {
          v5 = 0;
          do
          {
            if ( v5 >= *((_DWORD *)this + 40) )
              break;
            v12 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
            ValidatedStorageItem = STORAGE_CStorageItem_GetValidatedStorageItem(
                                     *(_QWORD *)(*((_QWORD *)this + 21) + 8LL * v5),
                                     *((_QWORD *)this + 23),
                                     &v12);
            if ( ValidatedStorageItem >= 0 )
            {
              v11 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
              ValidatedStorageItem = (**v12)(v12, &GUID_00000000_0000_0000_c000_000000000046, &v11);
              if ( ValidatedStorageItem >= 0 )
                ValidatedStorageItem = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 40LL))(v13, v11);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
            ++v5;
          }
          while ( ValidatedStorageItem >= 0 );
          if ( ValidatedStorageItem >= 0 )
          {
            v6 = ppv;
            v7 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, _QWORD, _DWORD, _QWORD, _QWORD, void *, LPVOID *))(*(_QWORD *)ppv + 96LL);
            CoTaskMemFree(pv);
            ValidatedStorageItem = v7(
                                     v6,
                                     **((_QWORD **)this + 10),
                                     (unsigned int)*((_QWORD *)this + 11) - 1,
                                     *((_QWORD *)this + 10) + 8LL,
                                     *((_QWORD *)this + 15),
                                     *((_DWORD *)this + 36),
                                     *((_QWORD *)this + 19),
                                     *((_QWORD *)this + 17),
                                     v13,
                                     &pv);
            if ( ValidatedStorageItem >= 0 )
              ValidatedStorageItem = CLocalMetadataResultsTask::_DoWork(this, v8, v9, (const unsigned __int16 *)pv);
          }
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
      }
      CoTaskMemFree(pv);
    }
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ValidatedStorageItem;
}
