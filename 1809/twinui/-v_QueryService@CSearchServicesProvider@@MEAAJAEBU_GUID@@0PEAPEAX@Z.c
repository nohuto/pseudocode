/*
 * XREFs of ?v_QueryService@CSearchServicesProvider@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803537A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000BEA0 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchServicesProvider::v_QueryService(
        CSearchServicesProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  int Instance; // ebx
  LPVOID *ppv; // rdi
  char *v10; // rcx
  __int64 v11; // rax
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data1;
  Instance = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data4;
  if ( v6 )
  {
    v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SearchServicesProvider.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SearchServicesProvider.Revision )
      v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SearchServicesProvider.SubAuthority;
    if ( !v11 )
    {
      v10 = (char *)this - 32;
      return (unsigned int)(**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v10)(v10, a3, a4);
    }
  }
  else
  {
    ppv = (LPVOID *)((char *)this + 80);
    if ( *((_QWORD *)this + 10) )
      goto LABEL_9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
    Instance = CoCreateInstance(&CLSID_SearchServices, 0LL, 1u, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, ppv);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*ppv, *((IUnknown **)this - 1));
      v13 = 0LL;
      Instance = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>((_QWORD *)this - 1, &v13);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)*ppv + 32LL))(*ppv, v13);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v13);
      if ( Instance >= 0 )
      {
LABEL_9:
        v10 = (char *)*ppv;
        return (unsigned int)(**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v10)(v10, a3, a4);
      }
    }
  }
  return (unsigned int)Instance;
}
