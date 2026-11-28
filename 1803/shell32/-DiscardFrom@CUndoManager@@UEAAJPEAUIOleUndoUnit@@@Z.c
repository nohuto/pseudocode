/*
 * XREFs of ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180229660
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x180229574 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CUndoManager::DiscardFrom(CUndoManager *this, struct IOleUndoUnit *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v10; // [rsp+28h] [rbp-20h]

  v3 = 0;
  v4 = *((_QWORD *)this + 21);
  if ( v4 )
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
  if ( a2 )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 23);
    if ( v3 == -2147024809 )
    {
      v3 = CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 16), a2);
      if ( v3 == -2147024809 )
        v3 = CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 88), a2);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 21) )
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 23);
    CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 16), 0LL);
    CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 88), 0LL);
    v3 = 0;
  }
  if ( !*((_QWORD *)this + 21) && !*((_BYTE *)this + 192) )
  {
    dwItem1_6 = 0;
    v10 = 0;
    dwItem1_2 = 15;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  return v3;
}
