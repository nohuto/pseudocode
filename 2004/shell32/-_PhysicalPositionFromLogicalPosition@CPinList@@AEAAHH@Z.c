/*
 * XREFs of ?_PhysicalPositionFromLogicalPosition@CPinList@@AEAAHH@Z @ 0x180478F40
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804768E0 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x1800AD20C (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CPinList::_PhysicalPositionFromLogicalPosition(struct _DSA **this, int a2)
{
  int v2; // ebp
  int v3; // ebx
  struct _DSA *v6; // rcx
  int v7; // eax
  unsigned __int16 **ItemPtr; // rax
  int TimestampFromPidl; // eax
  int v10; // edx
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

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
      ItemPtr = (unsigned __int16 **)g_pfn_DSA_GetItemPtr(v6, v3);
      TimestampFromPidl = GetTimestampFromPidl(*ItemPtr, -1091633108, &v12);
      v10 = v2 + 1;
      if ( TimestampFromPidl >= 0 )
        v10 = v2;
      ++v3;
      v2 = v10;
    }
    while ( v10 < a2 );
  }
  return (unsigned int)v3;
}
