/*
 * XREFs of ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800BC1F0
 * Callers:
 *     ?EnumObjects@CPinnedList@@W7EAAJPEAPEAUIEnumFullIDList@@@Z @ 0x18011DDA0 (-EnumObjects@CPinnedList@@W7EAAJPEAPEAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?8VCPinnedListEnum@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@VCPinnedListEnum@@@01@$$T@Z @ 0x180116014 (--$-8VCPinnedListEnum@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@VCPinnedListEnum@@@01@$$T@Z.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x180116024 (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     ??1?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAA@XZ @ 0x180116070 (--1-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAAXPEAVCPinnedListEnum@@@Z @ 0x1801161DC (-Attach@-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAAXPEAVCPinnedListEnum@@@Z.c)
 *     ?CopyTo@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180116260 (-CopyTo@-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPinnedList::EnumObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  HANDLE ProcessHeap; // rax
  LPVOID v5; // rax
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0x38uLL);
  if ( v5 )
    v5 = (LPVOID)CPinnedListEnum::CPinnedListEnum(v5, (char *)this - 16, 0LL);
  Microsoft::WRL::ComPtr<CPinnedListEnum>::Attach(&v13, v5);
  if ( (unsigned __int8)Microsoft::WRL::operator==<CPinnedListEnum>(&v13) )
  {
    v7 = -2147024882;
    v8 = 1438LL;
    v9 = 2147942414LL;
  }
  else
  {
    v10 = Microsoft::WRL::ComPtr<CPinnedListEnum>::CopyTo(&v13, v6, a2);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v7 = 0;
      goto LABEL_9;
    }
    v9 = (unsigned int)v10;
    v8 = 1439LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v9);
LABEL_9:
  Microsoft::WRL::ComPtr<CPinnedListEnum>::~ComPtr<CPinnedListEnum>(&v13);
  return v7;
}
