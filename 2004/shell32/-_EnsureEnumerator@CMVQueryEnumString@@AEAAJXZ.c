/*
 * XREFs of ?_EnsureEnumerator@CMVQueryEnumString@@AEAAJXZ @ 0x1803309D8
 * Callers:
 *     ?_Next@CMVQueryEnumString@@EEAAHPEAUtagMCSTRING@@@Z @ 0x180332910 (-_Next@CMVQueryEnumString@@EEAAHPEAUtagMCSTRING@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18006AC20 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMVQueryEnumString::_EnsureEnumerator(CMVQueryEnumString *this)
{
  HRESULT Instance; // ebx
  char *v2; // rsi
  __int64 v4; // rax
  void **v5; // rdi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 *ppv; // [rsp+40h] [rbp-30h] BYREF
  __int128 v10; // [rsp+50h] [rbp-20h] BYREF

  Instance = 0;
  v2 = (char *)this + 48;
  if ( !*((_QWORD *)this + 6) )
  {
    Instance = CoCreateInstance(
                 &CLSID_KnownAutoListManager,
                 0LL,
                 1u,
                 &GUID_a768a74d_ae70_45d6_9997_ea0c0bd5513e,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      v4 = *ppv;
      v10 = AUTOLISTID_Index;
      Instance = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD, GUID *, __int64 *))(v4 + 24))(
                   ppv,
                   &v10,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v8);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int128 *))(*(_QWORD *)v8 + 24LL))(
                     v8,
                     0LL,
                     &BHID_SFObject,
                     &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                     &v10);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, char *, LPCITEMIDLIST *))(*(_QWORD *)v10 + 192LL))(
                       v10,
                       (char *)this + 16,
                       &pidl);
          if ( Instance >= 0 )
          {
            v5 = (void **)((char *)this + 40);
            Instance = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, v5);
            if ( Instance >= 0 )
              Instance = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, char *))(*(_QWORD *)*v5 + 32LL))(
                           *v5,
                           0LL,
                           32LL,
                           v2);
            CoTaskMemFree((LPVOID)pidl);
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 16LL))(v10);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64 *))(*ppv + 16))(ppv);
    }
  }
  return (unsigned int)Instance;
}
