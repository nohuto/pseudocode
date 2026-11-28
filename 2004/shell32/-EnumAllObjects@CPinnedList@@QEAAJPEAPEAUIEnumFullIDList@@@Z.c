/*
 * XREFs of ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180004568
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180003920 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x18008D99C (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x18008D9F0 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::EnumAllObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  void *v4; // rax
  void *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = operator new(0x38uLL);
  if ( v4 )
    v5 = (void *)CPinnedListEnum::CPinnedListEnum(v4, this, 7LL);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_18058AEE0, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)a2);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_6;
    }
    v9 = (unsigned int)v6;
    v10 = 1517LL;
  }
  else
  {
    v7 = -2147024882;
    v9 = 2147942414LL;
    v10 = 1516LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\shell32\\pinnedlist.cpp",
    (const char *)v9,
    v11);
LABEL_6:
  if ( v5 )
    CPinnedListEnum::Release((CPinnedListEnum *)v5);
  return v7;
}
