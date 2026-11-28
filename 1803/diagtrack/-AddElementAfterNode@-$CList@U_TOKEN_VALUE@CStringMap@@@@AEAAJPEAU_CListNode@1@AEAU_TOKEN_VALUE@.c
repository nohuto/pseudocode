/*
 * XREFs of ?AddElementAfterNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x180187E50
 * Callers:
 *     ?AddToTail@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x180187F14 (-AddToTail@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ??4CString@@QEAAAEAV0@AEAV0@@Z @ 0x180186838 (--4CString@@QEAAAEAV0@AEAV0@@Z.c)
 */

__int64 __fastcall CList<CStringMap::_TOKEN_VALUE>::AddElementAfterNode(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 **a3)
{
  _QWORD *v6; // r14

  v6 = operator new(0x28uLL);
  memset_0(v6, 0, 0x28uLL);
  *v6 = 0LL;
  *((_DWORD *)v6 + 3) = 0;
  *((_DWORD *)v6 + 2) = 0;
  v6[2] = 0LL;
  *((_DWORD *)v6 + 7) = 0;
  *((_DWORD *)v6 + 6) = 0;
  CString::operator=((CString *)v6, a3);
  CString::operator=((CString *)(v6 + 2), a3 + 2);
  v6[4] = 0LL;
  if ( a2 )
  {
    v6[4] = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) = v6;
  }
  else
  {
    v6[4] = *(_QWORD *)a1;
    *(_QWORD *)a1 = v6;
  }
  if ( a2 == *(_QWORD *)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = v6;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = -1;
  ++*(_DWORD *)(a1 + 16);
  return 0LL;
}
