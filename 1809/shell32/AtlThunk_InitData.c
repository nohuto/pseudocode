/*
 * XREFs of AtlThunk_InitData @ 0x1804FBB7C
 * Callers:
 *     ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@PEBGKKIGPEAX@Z @ 0x1804A54F4 (-Create@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@P.c)
 *     ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1804A9610 (-StartWindowProc@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64)_ @ 0x1804FB73C (GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64)_.c)
 *     ?Init@_stdcallthunk@ATL@@QEAAH_KPEAX@Z @ 0x1804FB84C (-Init@_stdcallthunk@ATL@@QEAAH_KPEAX@Z.c)
 */

void __stdcall AtlThunk_InitData(AtlThunkData_t *Thunk, void *Proc, size_t FirstParameter)
{
  char *v5; // rcx
  void (__fastcall *ProcAddressAll_void____cdecl___AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64)(_QWORD, void *, size_t); // rax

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
        ProcAddressAll_void____cdecl___AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64 = (void (__fastcall *)(_QWORD, void *, size_t))GetProcAddressAll_void____cdecl___AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64__();
        if ( ProcAddressAll_void____cdecl___AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64 )
          ProcAddressAll_void____cdecl___AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64(
            *((_QWORD *)Thunk + 1),
            Proc,
            FirstParameter);
      }
    }
  }
}
