/*
 * XREFs of BaseRegOpenKeyInternal @ 0x180093474
 * Callers:
 *     RegOpenKeyExInternalA @ 0x180026430 (RegOpenKeyExInternalA.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 * Callees:
 *     BaseRegOpenClassKey @ 0x180025DA4 (BaseRegOpenClassKey.c)
 *     Wow64NtOpenKey @ 0x180029320 (Wow64NtOpenKey.c)
 *     DaxLookasideOpen @ 0x1800296B0 (DaxLookasideOpen.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18008B3FC (IsTermsrvDeleteKeyPresent.c)
 *     ExtractClassKey @ 0x18010461C (ExtractClassKey.c)
 */

ULONG __fastcall BaseRegOpenKeyInternal(
        void *a1,
        UNICODE_STRING *a2,
        int a3,
        ACCESS_MASK a4,
        __int64 a5,
        HANDLE *a6,
        __int64 a7)
{
  UNICODE_STRING v10; // xmm6
  NTSTATUS v11; // ebx
  int v12; // edx
  int v13; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-B8h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+40h] [rbp-A8h] BYREF
  UNICODE_STRING *v18; // [rsp+50h] [rbp-98h]
  int v19; // [rsp+58h] [rbp-90h]
  __int128 v20; // [rsp+60h] [rbp-88h]
  _BYTE KeyInformation[20]; // [rsp+70h] [rbp-78h] BYREF
  int v22; // [rsp+84h] [rbp-64h]

  KeyHandle = a1;
  v10 = *a2;
  if ( a2->Length >= 2u && (a2->Length & 1) == 0 && a2->Buffer && a6 )
  {
    *a6 = 0LL;
    a2->Length -= 2;
    LODWORD(v17) = 48;
    *((_QWORD *)&v17 + 1) = KeyHandle;
    v19 = 32 * (a3 & 8 | 2);
    v18 = a2;
    v20 = 0LL;
    if ( ((unsigned __int8)KeyHandle & 2) != 0
      || (g_RegKrnGlobalState & 2) != 0 && (unsigned int)ExtractClassKey(&KeyHandle, a2, a7) )
    {
      v11 = BaseRegOpenClassKey(KeyHandle, a2, a3, a4, (__int64)a6, a7);
    }
    else
    {
      v11 = Wow64NtOpenKey(a6, a4, &v17, a3 & 0x1C, (HANDLE)(a7 & -(__int64)(a7 != 0)));
      if ( v11 == 1073741846 )
      {
        v11 = NtQueryKey(*a6, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
        NtClose(*a6);
        if ( v11 >= 0 )
          *a6 = (HANDLE)v22;
      }
    }
    if ( v11 == -1073741772 )
      v11 = DaxLookasideOpen((__int64)KeyHandle, (__int64)a2, (__int64)a6);
    if ( v11 == -1073741790 && (g_RegKrnGlobalState & 1) != 0 )
    {
      v12 = a4 & 0x1000300 | 0x2000000;
      if ( ((unsigned __int8)KeyHandle & 2) != 0 )
        v13 = BaseRegOpenClassKey(KeyHandle, a2, a3, v12, (__int64)a6, a7);
      else
        v13 = a7 ? Wow64NtOpenKey(a6, v12, &v17, 0, (HANDLE)a7) : Wow64NtOpenKey(a6, v12, &v17, 0, 0LL);
      v11 = v13;
      if ( v13 < 0 )
        v11 = -1073741790;
    }
    if ( ((unsigned __int8)KeyHandle & 2) == 0
      && v11 < 0
      && IsTermsrvDeleteKeyPresent()
      && (unsigned int)TermsrvOpenRegEntry(a6, a4, &v17) )
    {
      v11 = 0;
    }
    *a2 = v10;
  }
  else
  {
    v11 = -1073741811;
  }
  return RtlNtStatusToDosError(v11);
}
