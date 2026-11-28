/*
 * XREFs of ?InvokeVerb@CFolderItem@@UEAAJUtagVARIANT@@@Z @ 0x1804FDF70
 * Callers:
 *     <none>
 * Callees:
 *     ?InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z @ 0x1804FDFD0 (-InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z.c)
 */

__int64 __fastcall CFolderItem::InvokeVerb(CFolderItem *this, struct tagVARIANT *a2)
{
  IRecordInfo *pRecInfo; // xmm1_8
  struct tagVARIANT v4; // [rsp+20h] [rbp-40h] BYREF
  struct tagVARIANT v5; // [rsp+40h] [rbp-20h] BYREF

  memset(&v4, 0, sizeof(v4));
  memset(&v5, 0, sizeof(v5));
  pRecInfo = a2->pRecInfo;
  *(_OWORD *)&v4.vt = *(_OWORD *)&a2->vt;
  v4.pRecInfo = pRecInfo;
  return CFolderItem::InvokeVerbEx(this, &v4, &v5);
}
