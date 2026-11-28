/*
 * XREFs of ?_ValidateDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180083584
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x1800831B4 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800836F8 (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSwitchThumbnailDeviceManager::_ValidateDevice(CSwitchThumbnailDeviceManager *this)
{
  _QWORD *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  __int64 v11; // rdx
  __int64 v12[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v14; // [rsp+50h] [rbp+20h] BYREF
  __int64 v15; // [rsp+58h] [rbp+28h] BYREF
  __int64 v16; // [rsp+60h] [rbp+30h] BYREF
  __int64 v17; // [rsp+68h] [rbp+38h] BYREF

  v12[1] = -2LL;
  if ( *((_QWORD *)this + 13) )
  {
    v2 = (_QWORD *)((char *)this + 112);
    if ( *v2 )
    {
      v12[0] = 0LL;
      v3 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(v2, v12);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26A,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
          (const char *)(unsigned int)v3);
        goto LABEL_14;
      }
      v17 = 0LL;
      v5 = v12[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, &v17);
      v4 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26D,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
          (const char *)(unsigned int)v6);
        goto LABEL_13;
      }
      v16 = 0LL;
      v7 = v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 48LL))(
             v7,
             &GUID_770aae78_f26f_4dba_a829_253c83d1b387,
             &v16);
      v4 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x270,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
          (const char *)(unsigned int)v8);
        goto LABEL_12;
      }
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 104LL))(v16) )
      {
        v4 = -2147019873;
        goto LABEL_12;
      }
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13))(
             *((_QWORD *)this + 13),
             &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3,
             &v15);
      v4 = v9;
      if ( v9 < 0 )
      {
        v11 = 633LL;
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 208LL))(v15, &v14);
        v4 = v9;
        if ( v9 >= 0 )
        {
          if ( v14 )
            v4 = 0;
          else
            v4 = -2147019873;
          goto LABEL_11;
        }
        v11 = 636LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v9);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
      return v4;
    }
  }
  return 2147943568LL;
}
