/*
 * XREFs of ?PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x180271A50
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x180271958 (-PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CUndoManager::PrepareUndo(CUndoManager *this, struct IOleUndoUnit **a2)
{
  int v3; // edi
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v8; // [rsp+28h] [rbp-20h]

  v3 = CCommonParentUndoUnit::PopItem((CUndoManager *)((char *)this + 16), a2);
  if ( v3 >= 0 && !*((_QWORD *)this + 21) && !*((_BYTE *)this + 192) )
  {
    dwItem1_6 = 0;
    v8 = 0;
    dwItem1_2 = 15;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  return (unsigned int)v3;
}
