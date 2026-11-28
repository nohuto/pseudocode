/*
 * XREFs of InetWakeReleasePortAf @ 0x1C01C02CC
 * Callers:
 *     InetWakeAcquirePort @ 0x1C0093478 (InetWakeAcquirePort.c)
 *     InetWakeReleasePort @ 0x1C01C0268 (InetWakeReleasePort.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C00936E4 (InetSetInterfacePropertyAf.c)
 *     InetWakeLookupPort @ 0x1C0093748 (InetWakeLookupPort.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall InetWakeReleasePortAf(__int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // esi
  KIRQL v9; // bp
  __int64 *v10; // rax
  __int64 *v11; // rbx
  __int64 v13; // rax
  __int64 *v14; // rcx
  unsigned int v15; // ecx
  unsigned int v16; // edx
  _DWORD v18[56]; // [rsp+40h] [rbp-128h] BYREF

  v8 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v10 = InetWakeLookupPort(a1, a2, a3, a4);
  v11 = v10;
  if ( v10 )
  {
    if ( (*((_DWORD *)v10 + 4))-- == 1 )
    {
      v13 = *v10;
      if ( *(__int64 **)(v13 + 8) != v11 || (v14 = (__int64 *)v11[1], (__int64 *)*v14 != v11) )
        __fastfail(3u);
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      KeReleaseSpinLock((PKSPIN_LOCK)a4, v9);
      v15 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 32), 8);
      v16 = (unsigned __int16)__ROR2__(a1, 8);
      if ( v16 < v15 || v16 > *(unsigned __int16 *)(a4 + 34) - 1 + v15 )
      {
        memset(v18, 0, 0xD8uLL);
        v18[52] = *((_DWORD *)v11 + 5);
        InetSetInterfacePropertyAf(a2, a3, 0, 19, 0, (__int64)v18, 216);
      }
      ExFreePoolWithTag(v11, 0);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)a4, v9);
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)a4, v9);
    return (unsigned int)-1073741275;
  }
  return v8;
}
