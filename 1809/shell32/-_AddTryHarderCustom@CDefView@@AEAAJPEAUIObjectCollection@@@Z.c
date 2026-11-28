/*
 * XREFs of ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CE5B4
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CF318 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D4A80 (-_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180058AB0 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     CreateTryHarderItemCustom @ 0x180222F84 (CreateTryHarderItemCustom.c)
 */

__int64 __fastcall CDefView::_AddTryHarderCustom(CDefView *this, struct IObjectCollection *a2)
{
  unsigned int CachedImageIndexW; // eax
  int TryHarderItemCustom; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -166, 0);
  TryHarderItemCustom = CreateTryHarderItemCustom(
                          *((HWND *)this + 78),
                          *((struct _ITEMIDLIST_ABSOLUTE **)this + 90),
                          CachedImageIndexW,
                          (__int64)&v7);
  if ( TryHarderItemCustom >= 0 )
  {
    ((void (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)TryHarderItemCustom;
}
