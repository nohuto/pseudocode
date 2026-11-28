/*
 * XREFs of ?InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z @ 0x1804FDFD0
 * Callers:
 *     ?InvokeVerb@CFolderItem@@UEAAJUtagVARIANT@@@Z @ 0x1804FDF70 (-InvokeVerb@CFolderItem@@UEAAJUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z @ 0x180502004 (-InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z.c)
 */

__int64 __fastcall CFolderItem::InvokeVerbEx(CFolderItem *this, struct tagVARIANT *a2, struct tagVARIANT *a3)
{
  const struct _ITEMID_CHILD *const *v4; // r9
  unsigned int v5; // eax
  IRecordInfo *pRecInfo; // xmm1_8
  CFolder *v7; // rcx
  __int128 v8; // xmm0
  IRecordInfo *v9; // xmm1_8
  struct tagVARIANT v10; // [rsp+30h] [rbp-48h] BYREF
  struct tagVARIANT v11; // [rsp+50h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  v4 = (const struct _ITEMID_CHILD *const *)((char *)this + 96);
  v5 = *((_DWORD *)this + 6);
  pRecInfo = a3->pRecInfo;
  v7 = (CFolder *)*((_QWORD *)this + 11);
  *(_OWORD *)&v10.vt = *(_OWORD *)&a3->vt;
  v8 = *(_OWORD *)&a2->vt;
  v10.pRecInfo = pRecInfo;
  v9 = a2->pRecInfo;
  *(_OWORD *)&v11.vt = v8;
  v11.pRecInfo = v9;
  return CFolder::InvokeVerbHelper(v7, &v11, &v10, v4, 1, v5);
}
