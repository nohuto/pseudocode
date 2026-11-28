/*
 * XREFs of ?AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1802709A0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180270870 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CUndoManager::AddRedo(CUndoManager *this, struct IOleUndoUnit *a2)
{
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v9; // [rsp+28h] [rbp-20h]

  v3 = *((_QWORD *)this + 21);
  if ( v3 )
  {
    return (*(unsigned int (__fastcall **)(__int64, struct IOleUndoUnit *))(*(_QWORD *)v3 + 128LL))(v3, a2);
  }
  else
  {
    v4 = CCommonParentUndoUnit::Add((CUndoManager *)((char *)this + 88), a2);
    if ( !*((_BYTE *)this + 192) )
    {
      dwItem1_6 = 0;
      v9 = 0;
      dwItem1_2 = 15;
      dwItem1 = 10;
      SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    }
  }
  return v4;
}
