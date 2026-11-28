/*
 * XREFs of CCscSyncCommand_CreateInstance @ 0x18023F110
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCscSyncCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *((_DWORD *)v6 + 9) = 0;
    *((_DWORD *)v6 + 10) = 0;
    *((_DWORD *)v6 + 11) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *((_DWORD *)v6 + 14) = -1;
    *((_DWORD *)v6 + 8) = 1;
    *((_DWORD *)v6 + 13) = 1;
    *v6 = &CCscUiCmdObject_Sync::`vftable'{for `CObjectWithSite'};
    v6[2] = &CCscUiCmdObject_Sync::`vftable'{for `IUICommand2'};
    v6[3] = &CCscUiCmdObject_Sync::`vftable'{for `IExplorerCommand'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
