/*
 * XREFs of sub_180532960 @ 0x180532960
 * Callers:
 *     sub_180139B70 @ 0x180139B70 (sub_180139B70.c)
 *     sub_180139B80 @ 0x180139B80 (sub_180139B80.c)
 *     sub_180139B90 @ 0x180139B90 (sub_180139B90.c)
 *     sub_180139BA0 @ 0x180139BA0 (sub_180139BA0.c)
 *     sub_180139BB0 @ 0x180139BB0 (sub_180139BB0.c)
 *     sub_180139BC0 @ 0x180139BC0 (sub_180139BC0.c)
 *     sub_180139BD0 @ 0x180139BD0 (sub_180139BD0.c)
 *     sub_180139BE0 @ 0x180139BE0 (sub_180139BE0.c)
 *     sub_180139BF0 @ 0x180139BF0 (sub_180139BF0.c)
 *     sub_180139C00 @ 0x180139C00 (sub_180139C00.c)
 *     sub_180139C10 @ 0x180139C10 (sub_180139C10.c)
 *     sub_180139C20 @ 0x180139C20 (sub_180139C20.c)
 *     sub_180139C30 @ 0x180139C30 (sub_180139C30.c)
 *     sub_180139C40 @ 0x180139C40 (sub_180139C40.c)
 *     sub_180139C50 @ 0x180139C50 (sub_180139C50.c)
 *     sub_180139C60 @ 0x180139C60 (sub_180139C60.c)
 *     sub_180538DF0 @ 0x180538DF0 (sub_180538DF0.c)
 *     sub_180539380 @ 0x180539380 (sub_180539380.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180532960(char *that, IID *riid, void **ppv)
{
  HRESULT v6; // r9d
  __int64 v7; // rax

  v6 = QISearch(that, &stru_1805DDAF0, riid, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(that, &stru_18059A040, riid, ppv);
    if ( v6 < 0 )
      v6 = QISearch(that + 104, &stru_1805AFA00, riid, ppv);
  }
  if ( !v6 )
    return (unsigned int)v6;
  v7 = *(_QWORD *)&riid->Data1 - 0x11D05764D82BE2B0LL;
  if ( *(_QWORD *)&riid->Data1 == 0x11D05764D82BE2B0LL )
    v7 = *(_QWORD *)riid->Data4 + 0x5DFA28B03FFF9157LL;
  if ( v7 )
    return (unsigned int)v6;
  *ppv = that;
  (*(void (__fastcall **)(char *))(*(_QWORD *)that + 8LL))(that);
  return 0LL;
}
