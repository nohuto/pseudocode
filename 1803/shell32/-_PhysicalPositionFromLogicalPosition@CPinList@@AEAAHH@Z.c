/*
 * XREFs of ?_PhysicalPositionFromLogicalPosition@CPinList@@AEAAHH@Z @ 0x1800EC830
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1800EC100 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x1800EB6BC (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CPinList::_PhysicalPositionFromLogicalPosition(struct _DSA **this, int a2)
{
  int v2; // ebp
  int v3; // ebx
  struct _DSA *v6; // rcx
  int v7; // eax
  const ITEMIDLIST **ItemPtr; // rax
  __int64 v9; // rdx
  int TimestampFromPidl; // eax
  int v11; // edx
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v3 = 0;
  if ( a2 > 0 )
  {
    do
    {
      v6 = *this;
      if ( *this )
        v7 = *(_DWORD *)v6;
      else
        v7 = 0;
      if ( v3 >= v7 )
        break;
      ItemPtr = (const ITEMIDLIST **)g_pfn_DSA_GetItemPtr(v6, v3);
      TimestampFromPidl = GetTimestampFromPidl(*ItemPtr, v9, &v13);
      v11 = v2 + 1;
      if ( TimestampFromPidl >= 0 )
        v11 = v2;
      ++v3;
      v2 = v11;
    }
    while ( v11 < a2 );
  }
  return (unsigned int)v3;
}
