/*
 * XREFs of HDXA_LetHandlerProcessCommandEx @ 0x1800A5C30
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800A5A80 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802AC190 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180434EF4 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1804591C4 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x1800A5D78 (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HDXA_LetHandlerProcessCommandEx(HDSA hdsa, struct _CMINVOKECOMMANDINFO *Src, LPCSTR *a3, BOOL *a4)
{
  unsigned int v4; // edi
  LPCSTR *v5; // rsi
  BOOL *v6; // r13
  int v9; // ebp
  DWORD v10; // r15d
  _QWORD *ItemPtr; // rax
  DWORD v12; // ecx
  _QWORD *v13; // rbx
  __int64 v14; // rax
  BOOL v15; // eax
  __int64 v16; // rcx
  int v18; // eax
  DWORD fMask; // [rsp+20h] [rbp-E8h]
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
  *v6 = 0;
  *v5 = Src->lpVerb;
  fMask = Src->fMask;
  if ( *(int *)hdsa <= 0 )
    return v4;
  v10 = Src->fMask & 0xFBFFFFFF;
  while ( 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, v9);
    v12 = fMask;
    v13 = ItemPtr;
    if ( !*((_DWORD *)ItemPtr + 9) )
      v12 = v10;
    Src->fMask = v12;
    v14 = *(_QWORD *)((char *)ItemPtr + 20) - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    if ( !v14 )
      v14 = *(_QWORD *)((char *)v13 + 28) - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    v15 = v14 && (v12 & 0x4000000) != 0;
    *v6 = v15;
    if ( Src->lpVerb < (LPCSTR)0x10000 )
      break;
    if ( (v13[2] & 0x40) != 0 )
    {
      v4 = -2147467259;
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(*(_QWORD *)*v13 + 32LL))(*v13, Src);
      v4 = v18;
      if ( v18 >= 0 )
        goto LABEL_17;
      if ( v18 == -2147023673 || v18 == -2147023436 )
        return v4;
    }
LABEL_27:
    if ( ++v9 >= *(_DWORD *)hdsa )
      return v4;
  }
  if ( (unsigned __int64)*v5 < *((unsigned int *)v13 + 2) || (unsigned __int64)*v5 >= *((unsigned int *)v13 + 3) )
    goto LABEL_27;
  CopyInvokeInfo(&v20, Src);
  v16 = *v13;
  v20.lpVerb = (LPCSTR)(unsigned __int16)(*(_WORD *)v5 - *((_WORD *)v13 + 4));
  v4 = (*(__int64 (__fastcall **)(__int64, struct _CMINVOKECOMMANDINFOEX *))(*(_QWORD *)v16 + 32LL))(v16, &v20);
  if ( (v4 & 0x80000000) != 0 )
    return v4;
LABEL_17:
  *v5 = (LPCSTR)49150;
  return v4;
}
