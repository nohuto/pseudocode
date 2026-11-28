/*
 * XREFs of ?_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z @ 0x180278E68
 * Callers:
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x180278F08 (-_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z @ 0x180278F58 (-_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonParentUndoUnit::_GetMemoryUsage(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  unsigned int v2; // edi
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v6 = 0;
  if ( a2 )
  {
    if ( ((__int64 (__fastcall *)(struct IOleUndoUnit *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_33747358_8a56_4a62_9342_f4b86d97a8e4,
           &v5) < 0 )
      return 500;
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 80LL))(v5, &v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    v2 = v6;
    if ( v3 < 0 )
      return 500;
  }
  return v2;
}
