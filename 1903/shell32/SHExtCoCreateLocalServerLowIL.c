/*
 * XREFs of SHExtCoCreateLocalServerLowIL @ 0x180264304
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x180485F94 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18004F6A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?DoesExtensionOptOutOfLowIL@@YAHAEBU_GUID@@@Z @ 0x180263A38 (-DoesExtensionOptOutOfLowIL@@YAHAEBU_GUID@@@Z.c)
 *     SetThreadIL @ 0x18052DAAC (SetThreadIL.c)
 */

__int64 __fastcall SHExtCoCreateLocalServerLowIL(
        const struct _GUID *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LPVOID *a5)
{
  int Instance; // ebx
  HANDLE CurrentThread; // rax

  *a5 = 0LL;
  if ( (unsigned int)DoesExtensionOptOutOfLowIL(a1) )
  {
    return (unsigned int)_SHCoCreateInstance(a1, 0LL, 4u, 1, 3u, &GUID_8895b1c6_b41f_4c1c_a562_0d564250836f, a5);
  }
  else
  {
    *a5 = 0LL;
    if ( ImpersonateSelf(SecurityImpersonation) || (Instance = ResultFromKnownLastError(), Instance >= 0) )
    {
      CurrentThread = GetCurrentThread();
      Instance = SetThreadIL(CurrentThread);
      if ( Instance >= 0 )
        Instance = _SHCoCreateInstance(a1, 0LL, 0x100004u, 1, 3u, &GUID_8895b1c6_b41f_4c1c_a562_0d564250836f, a5);
      if ( !RevertToSelf() )
        RaiseException(0x40000015u, 1u, 0, 0LL);
    }
  }
  return (unsigned int)Instance;
}
