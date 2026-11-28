/*
 * XREFs of ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z @ 0x180043E80
 * Callers:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180022CE0 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180043FE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShel.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CVirtualDesktopCollection::ContainsVirtualDesktop(
        CVirtualDesktopCollection *this,
        struct IVirtualDesktop *a2)
{
  struct IVirtualDesktop *v2; // rbx
  char v4; // si
  struct IVirtualDesktop *v5; // rdi
  int v6; // edi
  void (__fastcall *v7)(__int64); // rax
  void (__fastcall *v8)(__int64); // rax
  __int64 v9; // rdi
  struct IVirtualDesktop *v10; // rcx
  char v11; // di
  int v13; // eax
  int v14; // r15d
  __int64 v15; // [rsp+78h] [rbp+40h] BYREF
  __int64 v16; // [rsp+80h] [rbp+48h] BYREF
  struct IVirtualDesktop *v17; // [rsp+88h] [rbp+50h]

  v2 = a2;
  v4 = 0;
  v5 = (struct IVirtualDesktop *)*((_QWORD *)this + 5);
  if ( !a2 || !v5 )
    goto LABEL_12;
  if ( a2 == v5 )
    goto LABEL_28;
  v16 = 0LL;
  v15 = 0LL;
  if ( (**(int (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *))a2)(
         a2,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v16) < 0 )
    goto LABEL_12;
  v6 = (**(__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *))v5)(
         v5,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v15);
  if ( v6 >= 0 )
  {
    v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release(v15);
    else
      v7(v15);
  }
  v8 = *(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL);
  if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release(v16);
  else
    v8(v16);
  if ( v6 >= 0 && v16 == v15 )
  {
LABEL_28:
    v2 = v17;
  }
  else
  {
LABEL_12:
    v17 = v2;
    if ( v2 )
      (*(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)v2 + 8LL))(v2);
    v4 = 1;
    v9 = 0LL;
    if ( !*((_QWORD *)this + 7) )
      goto LABEL_25;
    while ( 1 )
    {
      v10 = *(struct IVirtualDesktop **)(*((_QWORD *)this + 6) + 8 * v9);
      if ( !v10 || !v2 )
        goto LABEL_24;
      if ( v10 == v2 )
        break;
      v16 = 0LL;
      v15 = 0LL;
      if ( (**(int (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *))v10)(
             v10,
             &GUID_00000000_0000_0000_c000_000000000046,
             &v16) < 0 )
        goto LABEL_24;
      v14 = (**(__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *))v2)(
              v2,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v15);
      if ( v14 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      if ( v14 >= 0 && v16 == v15 )
        v13 = 0;
      else
LABEL_24:
        v13 = 1;
      if ( !v13 )
        break;
      if ( (unsigned __int64)++v9 >= *((_QWORD *)this + 7) )
        goto LABEL_25;
    }
    if ( v9 == -1 )
    {
LABEL_25:
      v11 = 0;
      goto LABEL_20;
    }
  }
  v11 = 1;
LABEL_20:
  if ( (v4 & 1) != 0 && v2 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v11;
}
