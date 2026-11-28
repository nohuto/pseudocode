/*
 * XREFs of ?CanDo@@YAHH@Z @ 0x18001B524
 * Callers:
 *     ?GetState@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18001B470 (-GetState@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18018F26C (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x1801C1F6C (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x180245670 (-_UndoThread@@YAKPEAX@Z.c)
 * Callees:
 *     SHGetThreadUndoManager @ 0x18001B620 (SHGetThreadUndoManager.c)
 *     ??1?$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ @ 0x18001B748 (--1-$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ.c)
 *     ?IsUndoRedoInProgress@CUndoManager@@UEAAJXZ @ 0x18001B820 (-IsUndoRedoInProgress@CUndoManager@@UEAAJXZ.c)
 *     ?QueryInterface@CUndoManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001B960 (-QueryInterface@CUndoManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CanDo(int a1)
{
  unsigned int v2; // ebx
  __int64 (__fastcall *v3)(CUndoManager *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *v5)(CUndoManager *__hidden); // rax
  __int64 (__fastcall **v7)(CUndoManager *__hidden, const struct _GUID *, void **); // rax
  int v8; // eax
  BSTR bstrString; // [rsp+20h] [rbp-20h] BYREF
  CUndoManager *v11; // [rsp+28h] [rbp-18h] BYREF
  CUndoManager *v12; // [rsp+30h] [rbp-10h] BYREF

  v2 = 0;
  v11 = 0LL;
  if ( !(unsigned int)SHGetThreadUndoManager((void **)&v11) )
  {
    v12 = 0LL;
    v3 = **(__int64 (__fastcall ***)(CUndoManager *__hidden, const struct _GUID *, void **))v11;
    if ( v3 == CUndoManager::QueryInterface )
      Interface = CUndoManager::QueryInterface(v11, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, (void **)&v12);
    else
      Interface = v3(v11, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, (void **)&v12);
    if ( Interface >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(CUndoManager *__hidden))(*(_QWORD *)v12 + 168LL);
      if ( v5 == CUndoManager::IsUndoRedoInProgress
         ? CUndoManager::IsUndoRedoInProgress(v12)
         : ((unsigned int (*)(void))v5)() )
      {
        bstrString = 0LL;
        v7 = *(__int64 (__fastcall ***)(CUndoManager *__hidden, const struct _GUID *, void **))v11;
        if ( a1 )
          v8 = ((__int64 (__fastcall *)(CUndoManager *, BSTR *))v7[12])(v11, &bstrString);
        else
          v8 = ((__int64 (__fastcall *)(CUndoManager *, BSTR *))v7[13])(v11, &bstrString);
        if ( v8 >= 0 )
        {
          v2 = 1;
          SysFreeString(bstrString);
        }
      }
    }
    ATL::CComPtr<IOleUndoManager>::~CComPtr<IOleUndoManager>(&v12);
  }
  ATL::CComPtr<IOleUndoManager>::~CComPtr<IOleUndoManager>(&v11);
  return v2;
}
