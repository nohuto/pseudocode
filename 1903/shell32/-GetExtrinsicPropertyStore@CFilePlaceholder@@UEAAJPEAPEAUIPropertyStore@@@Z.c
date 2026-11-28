/*
 * XREFs of ?GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803C74F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001B93C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18025A634 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CFilePlaceholder::GetExtrinsicPropertyStore(CFilePlaceholder *this, struct IPropertyStore **a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v5; // edi
  __int64 v6; // rbx
  __int64 *v7; // rax
  int v8; // ecx
  int v9; // r14d
  __int64 v10; // rdx
  struct IPropertyStore *v11; // rax
  _RTL_CRITICAL_SECTION *v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  struct IPropertyStore *v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v5 = 0;
  v13 = v2;
  if ( *((_QWORD *)this + 13) )
  {
    v6 = 0LL;
    v7 = &v14;
    v8 = 0;
    v9 = 1;
  }
  else
  {
    v6 = *((_QWORD *)this + 21);
    v16 = v6;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v9 = 0;
    v7 = &v16;
    v8 = 2;
  }
  *v7 = 0LL;
  v15 = (struct IPropertyStore *)v6;
  if ( v8 )
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  if ( v9 )
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  if ( v15 )
    goto LABEL_22;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  v5 = CreateExtrinsicPropertyStore(&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1, &v14);
  if ( v5 >= 0 )
  {
    v10 = *((_QWORD *)this + 13);
    if ( v10 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, char *, _QWORD))(*(_QWORD *)v14 + 24LL))(
             v14,
             v10,
             (char *)this + 180,
             *((unsigned int *)this + 32));
    if ( v5 >= 0 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
             v14,
             &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
             &v16);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, *((unsigned int *)this + 44));
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      if ( v5 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
        v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
               v14,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               (__int64 *)&v15);
        if ( v5 >= 0 && !*((_QWORD *)this + 13) )
          Microsoft::WRL::ComPtr<IPropertyStore>::operator=((__int64 *)this + 21, (__int64 *)&v15);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  if ( v5 >= 0 )
  {
LABEL_22:
    v11 = v15;
    v15 = 0LL;
    *a2 = v11;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return (unsigned int)v5;
}
