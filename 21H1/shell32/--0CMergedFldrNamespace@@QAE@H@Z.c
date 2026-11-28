/*
 * XREFs of ??0CMergedFldrNamespace@@QAE@H@Z @ 0x69B6213D
 * Callers:
 *     ?AddNameSpace@CMergedFolder@@UAGJPBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x69B624C0 (-AddNameSpace@CMergedFolder@@UAGJPBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B625B0 (-BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

CMergedFldrNamespace *__thiscall CMergedFldrNamespace::CMergedFldrNamespace(CMergedFldrNamespace *this, int a2)
{
  *((_DWORD *)this + 270) = -1;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 8) = a2 == 0;
  return this;
}
