/*
 * XREFs of ?IsActive@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NXZ @ 0x180580100
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x18002D0A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::IsActive(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  signed __int32 v1; // eax
  char v2; // di
  RTL_SRWLOCK *v4; // rcx
  __int64 v5; // rbx
  signed __int32 v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 65);
  v2 = 0;
  v7 = 0;
  _InterlockedCompareExchange(&v7, 1, v1);
  v4 = (RTL_SRWLOCK *)(((unsigned __int64)this + 264) & -(__int64)(TryAcquireSRWLockShared((PSRWLOCK)this + 33) != 0));
  if ( v4 )
    v5 = *((_QWORD *)this + 35);
  else
    v5 = 1LL;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  if ( v7 != 1 || v5 || *((_QWORD *)this + 31) || *((_QWORD *)this + 30) )
    return 1;
  return v2;
}
