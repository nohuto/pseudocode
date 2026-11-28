/*
 * XREFs of ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804440D8
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x180449B14 (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_d @ 0x1801BA6D4 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1803B0784 (WPP_SF_q.c)
 *     ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180445790 (-QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ @ 0x180445D30 (-Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180445D5C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::CreateInstance(__int64 a1, int a2, __int64 a3, void **a4)
{
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  int Interface; // edi
  CSafeElementProxy *v10; // rcx

  *a4 = 0LL;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, a1);
  }
  v7 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v7[4] = 1;
    *(_QWORD *)v7 = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallback'};
    *((_QWORD *)v7 + 1) = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallbackMode'};
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( !v8 )
  {
    Interface = -2147024882;
LABEL_15:
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
        Interface);
    }
    return (unsigned int)Interface;
  }
  v10 = (CSafeElementProxy *)*((_QWORD *)v8 + 4);
  if ( v10 != (CSafeElementProxy *)a1 )
  {
    if ( a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v10 = (CSafeElementProxy *)*((_QWORD *)v8 + 4);
    }
    *((_QWORD *)v8 + 4) = a1;
    if ( v10 )
      CSafeElementProxy::Release(v10);
  }
  v8[10] = a2;
  Interface = CFreeThreadedConflictDialogProxyWrapper::QueryInterface(
                (LPUNKNOWN)v8,
                &GUID_3e8faab7_a0db_4571_9e85_770a1fd01038,
                a4);
  CFreeThreadedConflictDialogProxyWrapper::Release((CFreeThreadedConflictDialogProxyWrapper *)v8);
  if ( Interface < 0 )
    goto LABEL_15;
  return (unsigned int)Interface;
}
