/*
 * XREFs of ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x18032B418
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18032ADA0 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800F97E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x180328D2C (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x18032AAB4 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x1803ABFAC (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall SharingUI::_EnumPinnedApps(
        SharingUI *this,
        struct IExtensionList *a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        unsigned int *a5)
{
  unsigned int v6; // edi
  __int64 v9; // r8
  int v10; // ebx
  struct IExtensionList *v11; // rbx
  unsigned int ChildElementCount; // eax
  _DWORD *Children; // rsi
  _QWORD *v14; // r8
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  struct IExtensionList *v17; // [rsp+48h] [rbp-38h] BYREF
  void *v18; // [rsp+50h] [rbp-30h] BYREF
  DirectUI::Value *v19; // [rsp+58h] [rbp-28h] BYREF
  __int128 v20; // [rsp+60h] [rbp-20h] BYREF
  int v21; // [rsp+70h] [rbp-10h]
  int v22; // [rsp+74h] [rbp-Ch]

  v6 = 0;
  v18 = 0LL;
  *a5 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v10 = SharingUI::_CreateConditionHelper(this, 1u, v9, 0, &v18);
  if ( v10 >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v10 = SharingUI::FilterExtensionListForAllowedTargets(this, a2, &v17);
    if ( v10 >= 0 )
    {
      v11 = v17;
      v20 = PKEY_AppContract_PinnedOrder;
      v16 = 0LL;
      v21 = 4;
      v22 = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v10 = (*(__int64 (__fastcall **)(struct IExtensionList *, void *, __int128 *, __int64, int, _QWORD, __int64 *))(*(_QWORD *)v11 + 24LL))(
              v11,
              v18,
              &v20,
              1LL,
              50,
              0LL,
              &v16);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct DirectUI::Element *))(**((_QWORD **)this + 62)
                                                                                              + 64LL))(
                *((_QWORD *)this + 62),
                v16,
                8LL,
                a4);
        if ( v10 >= 0 )
        {
          ChildElementCount = DUI_GetChildElementCount(a4);
          *a5 = ChildElementCount;
          if ( ChildElementCount )
          {
            v19 = 0LL;
            Children = (_DWORD *)DirectUI::Element::GetChildren(a4, &v19);
            if ( Children )
            {
              while ( v6 < (*Children & 0xFFFFFFFu) )
              {
                v14 = Children + 2;
                if ( (*Children & 0x10000000) != 0 )
                  v14 = (_QWORD *)*v14;
                DirectUI::Element::SetID((DirectUI::Element *)v14[v6++], L"PinnedAppListTile");
              }
            }
            CValuePtr::Release(&v19);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v10;
}
