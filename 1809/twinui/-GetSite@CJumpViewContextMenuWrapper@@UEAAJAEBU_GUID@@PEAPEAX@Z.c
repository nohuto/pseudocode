/*
 * XREFs of ?GetSite@CJumpViewContextMenuWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180286E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::GetSite(IUnknown **this, const struct _GUID *a2, void **a3)
{
  HRESULT Site; // eax
  unsigned __int32 v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Site = IUnknown_GetSite(this[2], a2, a3);
  v4 = Site;
  if ( Site < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)(unsigned int)Site);
  return v4;
}
