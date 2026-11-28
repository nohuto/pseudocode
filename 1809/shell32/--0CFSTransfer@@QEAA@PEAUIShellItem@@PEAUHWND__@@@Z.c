/*
 * XREFs of ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x18041E728
 * Callers:
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180429234 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??B?$com_ptr_t@UIPersistFile@@Uerr_returncode_policy@wil@@@wil@@QEBA_NXZ @ 0x18011F30C (--B-$com_ptr_t@UIPersistFile@@Uerr_returncode_policy@wil@@@wil@@QEBA_NXZ.c)
 *     ?_GetUrlPolicyInformation@CFSTransfer@@AEAAXXZ @ 0x18011F31C (-_GetUrlPolicyInformation@CFSTransfer@@AEAAXXZ.c)
 *     ?_InitializeZoneIdentifierInterfaces@CFSTransfer@@AEAAXXZ @ 0x18011F428 (-_InitializeZoneIdentifierInterfaces@CFSTransfer@@AEAAXXZ.c)
 *     ?_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z @ 0x18011F4D8 (-_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z.c)
 */

CFSTransfer *__fastcall CFSTransfer::CFSTransfer(CFSTransfer *this, IUnknown *a2, HWND a3)
{
  _QWORD *v3; // rsi
  char v4; // di
  _QWORD *v5; // r14
  CFSTransfer *v7; // rcx

  v3 = (_QWORD *)((char *)this + 152);
  v4 = 1;
  v5 = (_QWORD *)((char *)this + 160);
  *((_DWORD *)this + 16) = 1;
  *(_QWORD *)this = &CFSTransfer::`vftable'{for `ITransferDestination'};
  *((_QWORD *)this + 1) = &CFSTransfer::`vftable'{for `ITransferSource2'};
  *((_QWORD *)this + 2) = &CFSTransfer::`vftable'{for `ITransferAdviseSink'};
  *((_QWORD *)this + 3) = &CFSTransfer::`vftable'{for `ITransferHelper'};
  *((_QWORD *)this + 4) = &CFSTransfer::`vftable'{for `IEnterpriseTransferDestination'};
  *((_QWORD *)this + 5) = &CFSTransfer::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 6) = &CFSTransfer::`vftable'{for `IFileOperationContextConsumer'};
  *((_QWORD *)this + 7) = &CFSTransfer::`vftable'{for `ISetFileChangeSourceInfo'};
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 2;
  *((_WORD *)this + 68) = 0;
  *((_DWORD *)this + 35) = 1;
  *((_DWORD *)this + 36) = 1;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 56) = 128;
  *((_BYTE *)this + 240) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 204) = -1;
  *(_QWORD *)((char *)this + 820) = 0LL;
  *((_QWORD *)this + 107) = a3;
  *((_DWORD *)this + 216) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 104) = 0LL;
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 106) = 0LL;
  IUnknown_Set((IUnknown **)this + 24, a2);
  if ( !(unsigned int)SHWindowsPolicy(&POLID_DisableMotWOnInsecurePathCopy) )
  {
    CFSTransfer::_GetUrlPolicyInformation(this);
    CFSTransfer::_InitializeZoneIdentifierInterfaces(this);
    if ( !wil::com_ptr_t<IPersistFile,wil::err_returncode_policy>::operator bool(v5)
      || !wil::com_ptr_t<IPersistFile,wil::err_returncode_policy>::operator bool(v3)
      || !CFSTransfer::_ShouldAddMotWTag(this, 3) && !CFSTransfer::_ShouldAddMotWTag(v7, 4) )
    {
      v4 = 0;
    }
    *((_BYTE *)this + 137) = v4;
  }
  return this;
}
