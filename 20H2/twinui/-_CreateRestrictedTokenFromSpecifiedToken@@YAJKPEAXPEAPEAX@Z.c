/*
 * XREFs of ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x1803E2E2C
 * Callers:
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x1803E3144 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180046BF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CloseHandle_0 @ 0x1800B76D5 (CloseHandle_0.c)
 *     CoTaskMemFree_0 @ 0x1800B783D (CoTaskMemFree_0.c)
 *     ?AdjustTokenIntegrity@@YAJKPEAX@Z @ 0x1803E2D40 (-AdjustTokenIntegrity@@YAJKPEAX@Z.c)
 */

__int64 __fastcall _CreateRestrictedTokenFromSpecifiedToken(
        DWORD nSubAuthority0,
        HANDLE ExistingTokenHandle,
        void **a3)
{
  int v3; // ebx
  WELL_KNOWN_SID_TYPE *v4; // r14
  _SID_AND_ATTRIBUTES *p_SidsToDisable; // r15
  int Error; // edi
  int v10; // esi
  _SID_AND_ATTRIBUTES *v11; // rsi
  _SID_AND_ATTRIBUTES SidsToDisable; // [rsp+50h] [rbp-38h] BYREF
  HANDLE cbSid; // [rsp+A0h] [rbp+18h] BYREF

  v3 = 0;
  v4 = (WELL_KNOWN_SID_TYPE *)&unk_18050B64C;
  *a3 = 0LL;
  p_SidsToDisable = &SidsToDisable;
  Error = 0;
  SidsToDisable = 0LL;
  v10 = 0;
  do
  {
    if ( v10 )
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
    v10 = 1;
    ++v4;
  }
  while ( Error >= 0 );
  if ( Error >= 0 )
  {
    if ( CreateRestrictedToken(ExistingTokenHandle, 1u, 1u, &SidsToDisable, 0, 0LL, 0, 0LL, &cbSid)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = AdjustTokenIntegrity(nSubAuthority0, cbSid);
      if ( Error < 0 )
        CloseHandle_0(cbSid);
      else
        *a3 = cbSid;
    }
  }
  v11 = &SidsToDisable;
  do
  {
    CoTaskMemFree_0(v11->Sid);
    ++v3;
    ++v11;
  }
  while ( !v3 );
  return (unsigned int)Error;
}
