/*
 * XREFs of ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800CDEA8
 * Callers:
 *     ?CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z @ 0x1800CE770 (-CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800CA84C (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x1800CBC80 (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x1800CBE28 (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 *     ??$Make@VCImmersiveContextMenuOwnerDrawHelper@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveContextMenuOwnerDrawHelper@@@12@XZ @ 0x1800CE13C (--$Make@VCImmersiveContextMenuOwnerDrawHelper@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmers.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x1800CE1C4 (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x1800D6B48 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::CreateHWNDInternal(CProperTreeHost *this, HWND a2)
{
  HWND *v4; // r12
  IUnknown **v5; // r14
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  IUnknown *v8; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  IUnknown *v12; // rdi
  HRESULT (__stdcall *v13)(IUnknown *, const IID *const, void **); // rbx
  int v14; // eax
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *((_QWORD *)this + 51) = a2;
  v4 = (HWND *)((char *)this + 400);
  *((_QWORD *)this + 50) = 0LL;
  v5 = (IUnknown **)((char *)this + 416);
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_7cc7aed8_290e_49bc_8945_c1401cc9306c,
               (LPVOID *)this + 52);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)Instance);
    return v7;
  }
  CProperTreeHost::_RefreshCompColorSetting(this);
  v25 = 0LL;
  v8 = *v5;
  QueryInterface = (*v5)->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  v10 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
          v8,
          &GUID_536e14ed_11f6_02db_49b8_63d48565d0ce,
          &v25);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 276LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 24LL))(v25, 14LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 277LL;
    goto LABEL_29;
  }
  v10 = ((__int64 (__fastcall *)(IUnknown *, HWND, _QWORD, __int64))(*v5)->lpVtbl[1].QueryInterface)(
          *v5,
          a2,
          0LL,
          268437193LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 280LL;
    goto LABEL_29;
  }
  v11 = 55;
  if ( GetSystemMetrics(4096) )
    v11 = 54;
  v10 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v5)->lpVtbl[8].QueryInterface)(*v5, v11, v11);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 286LL;
    goto LABEL_29;
  }
  v10 = CProperTreeHost::_SetPositioningValues(this);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 287LL;
    goto LABEL_29;
  }
  v10 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))(*v5)->lpVtbl[1].AddRef)(
          *v5,
          ((unsigned __int64)this + 336) & -(__int64)(this != 0LL),
          (char *)this + 432);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 288LL;
    goto LABEL_29;
  }
  v10 = CProperTreeHost::SetupPinnedImageList(this, a2);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 289LL;
    goto LABEL_29;
  }
  CProperTreeHost::_SetColors(this);
  IUnknown_GetWindow(*v5, v4);
  CProperTreeHost::UpdateFadingExpandoStyle(this);
  v24 = 0LL;
  v12 = *v5;
  v13 = (*v5)->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  v14 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v13)(
          v12,
          &GUID_bc42e041_204e_2427_8668_17a000d808e1,
          &v24);
  v7 = v14;
  if ( v14 < 0 )
  {
    v21 = (unsigned int)v14;
    v22 = 295LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v21);
    goto LABEL_18;
  }
  v15 = (__int64 *)Microsoft::WRL::Details::Make<CImmersiveContextMenuOwnerDrawHelper,>(&v23);
  v16 = *v15;
  *v15 = 0LL;
  v17 = *((_QWORD *)this + 64);
  *((_QWORD *)this + 64) = v16;
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  v18 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( !*((_QWORD *)this + 64) )
  {
    v7 = -2147024882;
    v21 = 2147942414LL;
    v22 = 297LL;
    goto LABEL_32;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
  v7 = 0;
LABEL_18:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
LABEL_19:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  return v7;
}
