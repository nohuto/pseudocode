/*
 * XREFs of ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x180432234
 * Callers:
 *     _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x1803C6184 (_lambda_e31e8a155de67d1af5312145da161ac9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0z @ 0x180067C5C (McTemplateU0z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x1802B90BC (McTemplateU0zq.c)
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncAction__lambda_101a8af5cf81329c392010ba7a2049ab___ @ 0x18042F954 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncAction__lambda_101a8af5cf81329c3920.c)
 *     _anonymous_namespace_::_NamedPropertyStore_GetFilePlaceholderCapabilities @ 0x180432638 (_anonymous_namespace_--_NamedPropertyStore_GetFilePlaceholderCapabilities.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::VerifyFileVersionSyncWithWritableExtrinsicPropertyStore(
        Windows::Internal::FilePlaceholderHelper *this,
        struct IFilePlaceholderStreamResolver *a2,
        const wchar_t *a3,
        const unsigned __int16 *a4)
{
  int FilePlaceholderCapabilities; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  Windows::Internal::FilePlaceholderHelper *v14; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF

  FilePlaceholderCapabilities = anonymous_namespace_::_NamedPropertyStore_GetFilePlaceholderCapabilities(a2, &v15);
  if ( FilePlaceholderCapabilities >= 0 && (v15 & 1) == 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    FilePlaceholderCapabilities = (**(__int64 (__fastcall ***)(struct IFilePlaceholderStreamResolver *, GUID *, __int64 *))a2)(
                                    a2,
                                    &GUID_73ccb781_dcec_41e9_aafb_ab5d5165387f,
                                    &v16);
    if ( FilePlaceholderCapabilities >= 0 )
    {
      FilePlaceholderCapabilities = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(
                                      v16,
                                      &v15);
      if ( FilePlaceholderCapabilities >= 0 )
      {
        FilePlaceholderCapabilities = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v16 + 40LL))(
                                        v16,
                                        a3,
                                        50LL);
        if ( FilePlaceholderCapabilities >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0z(v10, (__int64)&FilePlaceholder_StreamResolver_VerifyFileVersion_Start, a3);
          v14 = this;
          v11 = Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncAction__lambda_101a8af5cf81329c392010ba7a2049ab___(
                  (__int64)a4,
                  v9,
                  (__int64)&v14);
          FilePlaceholderCapabilities = v11;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0zq(v12, &FilePlaceholder_StreamResolver_VerifyFileVersion_Stop, a3, v11);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, v15);
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  }
  return (unsigned int)FilePlaceholderCapabilities;
}
