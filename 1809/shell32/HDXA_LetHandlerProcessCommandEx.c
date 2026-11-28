/*
 * XREFs of HDXA_LetHandlerProcessCommandEx @ 0x1800B82BC
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180049AC0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180275FD0 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180413B90 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x18043549C (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x1800B840C (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HDXA_LetHandlerProcessCommandEx(HDSA hdsa, struct _CMINVOKECOMMANDINFO *Src, LPCSTR *a3, BOOL *a4)
{
  unsigned int v4; // edi
  LPCSTR *v5; // rsi
  BOOL *v6; // rax
  int v9; // ebp
  DWORD fMask; // r13d
  _QWORD *ItemPtr; // rax
  _QWORD *v12; // rbx
  DWORD v13; // ecx
  __int64 v14; // rax
  BOOL v15; // eax
  __int64 v16; // rcx
  int v18; // eax
  BOOL *v19; // [rsp+20h] [rbp-E8h]
  struct _CMINVOKECOMMANDINFOEX v20; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-60h] BYREF

  v4 = 0;
  v5 = (LPCSTR *)&v22;
  v6 = (BOOL *)&v21;
  if ( a3 )
    v5 = a3;
  if ( a4 )
    v6 = a4;
  v9 = 0;
  v19 = v6;
  *v6 = 0;
  *v5 = Src->lpVerb;
  fMask = Src->fMask;
  if ( *(int *)hdsa <= 0 )
    return v4;
  while ( 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, v9);
    v12 = ItemPtr;
    v13 = fMask;
    if ( !*((_DWORD *)ItemPtr + 9) )
      v13 = fMask & 0xFBFFFFFF;
    Src->fMask = v13;
    v14 = *(_QWORD *)((char *)ItemPtr + 20) - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    if ( !v14 )
      v14 = *(_QWORD *)((char *)v12 + 28) - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    v15 = v14 && (v13 & 0x4000000) != 0;
    *v19 = v15;
    if ( Src->lpVerb < (LPCSTR)0x10000 )
      break;
    if ( (v12[2] & 0x40) != 0 )
    {
      v4 = -2147467259;
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(*(_QWORD *)*v12 + 32LL))(*v12, Src);
      v4 = v18;
      if ( v18 >= 0 )
        goto LABEL_18;
      if ( v18 == -2147023673 || v18 == -2147023436 )
        return v4;
    }
LABEL_26:
    if ( ++v9 >= *(_DWORD *)hdsa )
      return v4;
  }
  if ( (unsigned __int64)*v5 < *((unsigned int *)v12 + 2) || (unsigned __int64)*v5 >= *((unsigned int *)v12 + 3) )
    goto LABEL_26;
  CopyInvokeInfo(&v20, Src);
  v16 = *v12;
  v20.lpVerb = (LPCSTR)(unsigned __int16)(*(_WORD *)v5 - *((_WORD *)v12 + 4));
  v4 = (*(__int64 (__fastcall **)(__int64, struct _CMINVOKECOMMANDINFOEX *))(*(_QWORD *)v16 + 32LL))(v16, &v20);
  if ( (v4 & 0x80000000) != 0 )
    return v4;
LABEL_18:
  *v5 = (LPCSTR)49150;
  return v4;
}
