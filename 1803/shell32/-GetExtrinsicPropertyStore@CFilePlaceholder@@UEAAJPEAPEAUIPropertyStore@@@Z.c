/*
 * XREFs of ?GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803621D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18009CFE4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18020ADCC (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CFilePlaceholder::GetExtrinsicPropertyStore(CFilePlaceholder *this, struct IPropertyStore **a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v5; // edi
  __int64 *v6; // rax
  __int64 v7; // rbx
  char v8; // r14
  __int64 v9; // rdx
  struct IPropertyStore *v10; // rax
  _RTL_CRITICAL_SECTION *v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  struct IPropertyStore *v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF

  LODWORD(v14) = 0;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  *a2 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v5 = 0;
  v12 = v2;
  if ( *((_QWORD *)this + 13) )
  {
    v13 = 0LL;
    v6 = &v13;
    v7 = 0LL;
    v8 = 1;
  }
  else
  {
    v7 = *((_QWORD *)this + 21);
    v15 = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v6 = &v15;
    v8 = 2;
  }
  *v6 = 0LL;
  v14 = (struct IPropertyStore *)v7;
  if ( (v8 & 2) != 0 )
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  if ( (v8 & 1) != 0 )
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  if ( v14 )
    goto LABEL_22;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  v5 = CreateExtrinsicPropertyStore(&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1, &v13);
  if ( v5 >= 0 )
  {
    v9 = *((_QWORD *)this + 13);
    if ( v9 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, char *, _QWORD))(*(_QWORD *)v13 + 24LL))(
             v13,
             v9,
             (char *)this + 180,
             *((unsigned int *)this + 32));
    if ( v5 >= 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
             v13,
             &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
             &v15);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, *((unsigned int *)this + 44));
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      if ( v5 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
        v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
               v13,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               (__int64 *)&v14);
        if ( v5 >= 0 && !*((_QWORD *)this + 13) )
          Microsoft::WRL::ComPtr<IPropertyStore>::operator=((__int64 *)this + 21, (__int64 *)&v14);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  if ( v5 >= 0 )
  {
LABEL_22:
    v10 = v14;
    v14 = 0LL;
    *a2 = v10;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  return (unsigned int)v5;
}
