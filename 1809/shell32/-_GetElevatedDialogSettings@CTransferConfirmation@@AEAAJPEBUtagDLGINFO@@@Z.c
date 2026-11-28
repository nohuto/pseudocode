/*
 * XREFs of ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1803B946C
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B8B4C (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001120C (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x1803B7BE8 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1803B7CC4 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x1803B9768 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x1803BB0A8 (-_SetDialog@CTransferConfirmation@@AEAAXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x1803BB148 (-_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_GetElevatedDialogSettings(
        CTransferConfirmation *this,
        const struct tagDLGINFO *a2)
{
  unsigned int FileOpFromSTGOP; // r14d
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // esi
  unsigned __int16 v8; // r8
  __int64 result; // rax
  void *v10; // [rsp+20h] [rbp-18h]

  CTransferConfirmation::_SetDialog(this, 16922);
  FileOpFromSTGOP = _GetFileOpFromSTGOP(*((enum STGOP *)this + 7));
  v5 = *(_QWORD *)((char *)this + 36) - STCONFIRM_ACCESS_DENIED_DEST_STORAGE;
  if ( !v5 )
    v5 = *(_QWORD *)((char *)this + 44);
  if ( !v5 )
    goto LABEL_8;
  v6 = *(_QWORD *)((char *)this + 36) - STCONFIRM_ACCESS_DENIED_DEST_STREAM;
  if ( !v6 )
    v6 = *(_QWORD *)((char *)this + 44);
  if ( v6 )
    v7 = *((_DWORD *)this + 8) != 0 ? 17097 : 17089;
  else
LABEL_8:
    v7 = *((_DWORD *)this + 8) != 0 ? 17112 : 17105;
  LocalFree(*((HLOCAL *)this + 27));
  result = TResourceStringAllocCopyEx<unsigned short *>(
             hinst,
             v7 + FileOpFromSTGOP,
             v8,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v10,
             (char *)this + 216);
  if ( (int)result >= 0 )
  {
    CTransferConfirmation::_SetResources(this, *((_DWORD *)a2 + 3), *((_DWORD *)a2 + 4), 0, (enum SHSTOCKICONID)-1);
    if ( *((_DWORD *)a2 + 7) )
      CTransferConfirmation::_AddStatus(this);
    result = CTransferConfirmation::_AddItems(
               (struct IShellItem **)this,
               *((_DWORD *)a2 + 8),
               (const struct tagDLGINFO *)((char *)a2 + 36));
  }
  *((_DWORD *)this + 31) = 1;
  return result;
}
