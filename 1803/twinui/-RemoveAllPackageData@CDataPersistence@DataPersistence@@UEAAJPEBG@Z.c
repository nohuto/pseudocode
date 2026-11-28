/*
 * XREFs of ?RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x180174ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x180174710 (_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_--operator().c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RemoveAllPackageData(RTL_SRWLOCK *this, const WCHAR *a2)
{
  LONG v3; // eax
  signed int v4; // edi
  __int64 i; // rsi
  _DWORD *Ptr; // rax
  LPVOID *v7; // r14
  _DWORD *v8; // rax
  UINT32 packageFamilyNameLength[4]; // [rsp+20h] [rbp-E8h] BYREF
  LPCWCH v11[2]; // [rsp+30h] [rbp-D8h] BYREF
  RTL_SRWLOCK *v12[2]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-B8h] BYREF

  packageFamilyNameLength[0] = 65;
  v3 = PackageFamilyNameFromFullName(a2, packageFamilyNameLength, packageFamilyName);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v11[0] = (LPCWCH)&this[-17];
    v11[1] = packageFamilyName;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v12, this + 8);
    if ( this[11].Ptr )
    {
      for ( i = 0LL; (unsigned int)i < HIDWORD(this[9].Ptr); i = (unsigned int)(i + 1) )
      {
        Ptr = this[11].Ptr;
        if ( Ptr[6 * i] == 1 )
        {
          v7 = (LPVOID *)&Ptr[6 * i];
          if ( (unsigned int)lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator()(v11, (PCWSTR *)v7 + 1) )
          {
            CoTaskMemFree(v7[1]);
            v8 = this[11].Ptr;
            if ( v8[6 * i] == 1 )
            {
              v8[6 * i] = 2;
              ++LODWORD(this[10].Ptr);
              --LODWORD(this[9].Ptr);
            }
          }
        }
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v12);
  }
  return (unsigned int)v4;
}
