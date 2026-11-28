/*
 * XREFs of AtlThunk_InitData @ 0x1804FD984
 * Callers:
 *     ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@PEBGKKIGPEAX@Z @ 0x1804A790C (-Create@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@P.c)
 *     ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1804AB9B0 (-StartWindowProc@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t___void___unsigned___int64)_ @ 0x1804FD544 (GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t___void___unsigned___int64)_.c)
 *     ?Init@_stdcallthunk@ATL@@QEAAH_KPEAX@Z @ 0x1804FD654 (-Init@_stdcallthunk@ATL@@QEAAH_KPEAX@Z.c)
 */

void __stdcall AtlThunk_InitData(AtlThunkData_t *Thunk, void *Proc, size_t FirstParameter)
{
  char *v5; // rcx
  void (__fastcall *ProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64)(_QWORD, void *, size_t); // rax

  if ( Thunk )
  {
    v5 = (char *)*((_QWORD *)Thunk + 1);
    if ( v5 )
    {
      if ( *(_DWORD *)Thunk )
      {
        ATL::_stdcallthunk::Init(v5, (__int64)Proc, (void *)FirstParameter);
      }
      else
      {
        ProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64 = (void (__fastcall *)(_QWORD, void *, size_t))GetProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64__();
        if ( ProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64 )
          ProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64(
            *((_QWORD *)Thunk + 1),
            Proc,
            FirstParameter);
      }
    }
  }
}
