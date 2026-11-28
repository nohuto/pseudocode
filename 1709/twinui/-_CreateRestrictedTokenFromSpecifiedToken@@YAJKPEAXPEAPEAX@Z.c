/*
 * XREFs of ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x18047544C
 * Callers:
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x180475714 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CloseHandle_0 @ 0x1800EEF79 (CloseHandle_0.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     ?AdjustTokenIntegrity@@YAJKPEAX@Z @ 0x180475368 (-AdjustTokenIntegrity@@YAJKPEAX@Z.c)
 */

__int64 __fastcall _CreateRestrictedTokenFromSpecifiedToken(DWORD dwIntegrityLevel, void *hToken, void **phToken)
{
  int v3; // ebx
  WELL_KNOWN_SID_TYPE *v4; // r14
  int Error; // edi
  int v8; // esi
  _SID_AND_ATTRIBUTES *v9; // r15
  _SID_AND_ATTRIBUTES *v10; // rsi
  _SID_AND_ATTRIBUTES saaDisable[1]; // [rsp+50h] [rbp-10h] BYREF
  void *hTokenRestricted; // [rsp+B0h] [rbp+50h] BYREF

  v3 = 0;
  v4 = (WELL_KNOWN_SID_TYPE *)c_rgwkstDisable;
  *phToken = 0LL;
  saaDisable[0].Sid = 0LL;
  *(_QWORD *)&saaDisable[0].Attributes = 0LL;
  Error = 0;
  v8 = 0;
  v9 = saaDisable;
  do
  {
    if ( v8 )
      break;
    LODWORD(hTokenRestricted) = 68;
    Error = CTCoAllocPolicy::Alloc((void *)1, 1, 0x44uLL, &saaDisable[0].Sid);
    if ( Error >= 0 )
    {
      if ( CreateWellKnownSid(*v4, 0LL, v9->Sid, (DWORD *)&hTokenRestricted) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    ++v9;
    v8 = 1;
    ++v4;
  }
  while ( Error >= 0 );
  if ( Error >= 0 )
  {
    if ( CreateRestrictedToken(hToken, 1u, 1u, saaDisable, 0, 0LL, 0, 0LL, &hTokenRestricted)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = AdjustTokenIntegrity(dwIntegrityLevel, hTokenRestricted);
      if ( Error < 0 )
        CloseHandle_0(hTokenRestricted);
      else
        *phToken = hTokenRestricted;
    }
  }
  v10 = saaDisable;
  do
  {
    CoTaskMemFree_0(v10->Sid);
    ++v3;
    ++v10;
  }
  while ( !v3 );
  return (unsigned int)Error;
}
