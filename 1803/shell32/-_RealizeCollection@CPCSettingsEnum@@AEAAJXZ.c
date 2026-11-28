/*
 * XREFs of ?_RealizeCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1801FDBAC
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1801FC6D0 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettingsEnum::_RealizeCollection(CPCSettingsEnum *this)
{
  int v2; // edi
  unsigned int v3; // ecx
  int v4; // esi
  unsigned int v5; // r15d
  unsigned int v6; // ebp
  __int64 v7; // rbx
  int v8; // ebx
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 10) + 48LL))(
         *((_QWORD *)this + 10),
         &v10);
  if ( v2 >= 0 )
  {
    v3 = v10;
    v4 = 0;
    do
    {
      ++v4;
      v5 = v3;
      v6 = 0;
      do
      {
        v11 = 0LL;
        v7 = *((_QWORD *)this + 10);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 56LL))(
               v7,
               v5,
               v6,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               &v11);
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v11 + 64LL))(
                 v11,
                 0LL,
                 ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
        ++v6;
      }
      while ( v8 >= 0 );
      if ( v8 == -2147217663 )
        v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 10) + 48LL))(
               *((_QWORD *)this + 10),
               &v10);
      if ( v2 < 0 )
        break;
      v3 = v10;
      if ( v5 == v10 )
        break;
    }
    while ( v4 < 5 );
  }
  return (unsigned int)v2;
}
