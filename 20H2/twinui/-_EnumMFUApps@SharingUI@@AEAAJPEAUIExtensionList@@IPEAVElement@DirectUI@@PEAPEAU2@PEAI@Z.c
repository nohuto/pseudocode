/*
 * XREFs of ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x18037B854
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18037B3C4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800187D8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x180379360 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x18037B0AC (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18037CCE8 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall SharingUI::_EnumMFUApps(
        SharingUI *this,
        struct IExtensionList *a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        struct IExtensionList **a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  __int64 v10; // r8
  int v11; // ebx
  struct IExtensionList *v12; // rbx
  struct IExtensionList *v13; // rcx
  _DWORD *Children; // rsi
  _QWORD *v15; // r8
  SharingUI *v17; // [rsp+40h] [rbp-40h] BYREF
  struct IExtensionList *v18; // [rsp+48h] [rbp-38h] BYREF
  void *v19; // [rsp+50h] [rbp-30h] BYREF
  DirectUI::Value *v20; // [rsp+58h] [rbp-28h] BYREF
  __int128 v21; // [rsp+60h] [rbp-20h] BYREF
  int v22; // [rsp+70h] [rbp-10h]
  int v23; // [rsp+74h] [rbp-Ch]

  v6 = 0;
  v19 = 0LL;
  *a5 = 0LL;
  *a6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  v11 = SharingUI::_CreateConditionHelper(this, 2u, v10, 1u, &v19);
  if ( v11 >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v11 = SharingUI::FilterExtensionListForAllowedTargets(this, a2, &v18);
    if ( v11 >= 0 )
    {
      v23 = -1;
      v12 = v18;
      v21 = PKEY_AppContract_Relevance;
      v17 = 0LL;
      v22 = 5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      v11 = (*(__int64 (__fastcall **)(struct IExtensionList *, void *, __int128 *, __int64, int, _QWORD, SharingUI **))(*(_QWORD *)v12 + 24LL))(
              v12,
              v19,
              &v21,
              1LL,
              5,
              0LL,
              &v17);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD, SharingUI *, __int64, struct DirectUI::Element *))(**((_QWORD **)this + 63)
                                                                                                  + 64LL))(
                *((_QWORD *)this + 63),
                v17,
                8LL,
                a4);
        if ( v11 >= 0 )
        {
          v13 = v17;
          if ( v17 )
          {
            (*(void (__fastcall **)(SharingUI *))(*(_QWORD *)v17 + 8LL))(v17);
            v13 = v17;
          }
          *a5 = v13;
          v11 = SharingUI::_SyncAppSectionVisibility(v13, a4, a6);
          if ( *a6 )
          {
            v20 = 0LL;
            Children = (_DWORD *)DirectUI::Element::GetChildren(a4, &v20);
            if ( Children )
            {
              while ( v6 < (*Children & 0xFFFFFFFu) )
              {
                v15 = Children + 2;
                if ( (*Children & 0x10000000) != 0 )
                  v15 = (_QWORD *)*v15;
                DirectUI::Element::SetID((DirectUI::Element *)v15[v6++], L"MFUAppListTile");
              }
            }
            CValuePtr::Release(&v20);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v11;
}
