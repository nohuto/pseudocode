/*
 * XREFs of ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x18041BFFC
 * Callers:
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x18041C2F0 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800362D8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     CloseHandle_0 @ 0x1800B0AC9 (CloseHandle_0.c)
 *     CoTaskMemFree_0 @ 0x1800B0C0D (CoTaskMemFree_0.c)
 *     ?AdjustTokenIntegrity@@YAJKPEAX@Z @ 0x18041BF10 (-AdjustTokenIntegrity@@YAJKPEAX@Z.c)
 */

__int64 __fastcall _CreateRestrictedTokenFromSpecifiedToken(DWORD nSubAuthority0, void *a2, void **a3)
{
  int v3; // ebx
  WELL_KNOWN_SID_TYPE *v4; // r14
  int Error; // edi
  int v8; // esi
  _SID_AND_ATTRIBUTES *p_SidsToDisable; // r15
  _SID_AND_ATTRIBUTES *v10; // rsi
  _SID_AND_ATTRIBUTES SidsToDisable; // [rsp+50h] [rbp-10h] BYREF
  HANDLE cbSid; // [rsp+B0h] [rbp+50h] BYREF

  v3 = 0;
  v4 = (WELL_KNOWN_SID_TYPE *)&unk_180544A6C;
  *a3 = 0LL;
  SidsToDisable.Sid = 0LL;
  *(_QWORD *)&SidsToDisable.Attributes = 0LL;
  Error = 0;
  v8 = 0;
  p_SidsToDisable = &SidsToDisable;
  do
  {
    if ( v8 )
      break;
    LODWORD(cbSid) = 68;
    Error = CTCoAllocPolicy::Alloc((void *)1, 1, 0x44uLL, &SidsToDisable.Sid);
    if ( Error >= 0 )
    {
      if ( CreateWellKnownSid(*v4, 0LL, p_SidsToDisable->Sid, (DWORD *)&cbSid) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    ++p_SidsToDisable;
    v8 = 1;
    ++v4;
  }
  while ( Error >= 0 );
  if ( Error >= 0 )
  {
    if ( CreateRestrictedToken(a2, 1u, 1u, &SidsToDisable, 0, 0LL, 0, 0LL, &cbSid)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = AdjustTokenIntegrity(nSubAuthority0, cbSid);
      if ( Error < 0 )
        CloseHandle_0(cbSid);
      else
        *a3 = cbSid;
    }
  }
  v10 = &SidsToDisable;
  do
  {
    CoTaskMemFree_0(v10->Sid);
    ++v3;
    ++v10;
  }
  while ( !v3 );
  return (unsigned int)Error;
}
