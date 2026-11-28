/*
 * XREFs of InetWakeReleasePortAf @ 0x1C01BCB48
 * Callers:
 *     InetWakeAcquirePort @ 0x1C00B09C4 (InetWakeAcquirePort.c)
 *     InetWakeReleasePort @ 0x1C01BCAE4 (InetWakeReleasePort.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C00B0CE0 (InetSetInterfacePropertyAf.c)
 *     InetWakeLookupPort @ 0x1C00B0D78 (InetWakeLookupPort.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetWakeRemovePortEntryIfPresent @ 0x1C00E54CC (InetWakeRemovePortEntryIfPresent.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall InetWakeReleasePortAf(__int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // esi
  KIRQL v9; // bp
  __int64 *v10; // rax
  __int64 *v11; // rdi
  KIRQL v13; // dl
  KSPIN_LOCK *v14; // rcx
  unsigned int v15; // ecx
  unsigned int v16; // edx
  _DWORD v18[56]; // [rsp+40h] [rbp-128h] BYREF

  v8 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v10 = InetWakeLookupPort(a1, a2, a3, a4);
  v11 = v10;
  if ( !v10 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)a4, v9);
    return (unsigned int)-1073741275;
  }
  if ( (*((_DWORD *)v10 + 4))-- != 1 )
  {
    v13 = v9;
    v14 = (KSPIN_LOCK *)a4;
    goto LABEL_10;
  }
  InetWakeRemovePortEntryIfPresent(v10);
  v13 = v9;
  v14 = (KSPIN_LOCK *)a4;
  if ( *((_DWORD *)v11 + 5) )
  {
LABEL_10:
    KeReleaseSpinLock(v14, v13);
    return v8;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a4, v9);
  v15 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 32), 8);
  v16 = (unsigned __int16)__ROR2__(a1, 8);
  if ( v16 < v15 || v16 > *(unsigned __int16 *)(a4 + 34) - 1 + v15 )
  {
    memset(v18, 0, 0xD8uLL);
    v18[52] = *((_DWORD *)v11 + 6);
    InetSetInterfacePropertyAf(a2, a3, 0, 19, 0, (__int64)v18, 0xD8u);
  }
  ExFreePoolWithTag(v11, 0);
  return v8;
}
