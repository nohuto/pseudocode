/*
 * XREFs of ?EjectAsync@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x18031D9A0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GEjectParams@@QEAAPEAXI@Z @ 0x18031D3D0 (--_GEjectParams@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CMtPtLocal::EjectAsync(CMtPtLocal *this, CMountPoint *a2)
{
  signed int Error; // edi
  CMountPoint **v5; // rax
  CMountPoint **v6; // rbx

  Error = -2147024882;
  v5 = (CMountPoint **)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *v5 = this;
    v5[1] = a2;
    _InterlockedIncrement((volatile signed __int32 *)this + 12);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( SHCreateThread(CMtPtLocal::_EjectThreadProc, v6, 8u, 0LL) )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        EjectParams::`scalar deleting destructor'(v6);
    }
  }
  return (unsigned int)Error;
}
