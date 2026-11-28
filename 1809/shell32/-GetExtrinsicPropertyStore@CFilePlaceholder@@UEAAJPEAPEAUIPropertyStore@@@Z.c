/*
 * XREFs of ?GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803C8A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800BF260 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180252B54 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CFilePlaceholder::GetExtrinsicPropertyStore(CFilePlaceholder *this, struct IPropertyStore **a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v5; // edi
  __int64 *v6; // rax
  __int64 v7; // rbx
  int v8; // r14d
  int v9; // ecx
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
    v14 = 0LL;
    v6 = &v14;
    v7 = 0LL;
    v8 = 1;
    v9 = 0;
  }
  else
  {
    v7 = *((_QWORD *)this + 21);
    v16 = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v8 = 0;
    v6 = &v16;
    v9 = 2;
  }
  *v6 = 0LL;
  v15 = (struct IPropertyStore *)v7;
  if ( v9 )
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  if ( v8 )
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
