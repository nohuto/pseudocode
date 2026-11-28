/*
 * XREFs of ?GetItemInGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x18042B900
 * Callers:
 *     <none>
 * Callees:
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800806C8 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetItemInGroup(CListViewHost *this, int a2, int a3, int *a4)
{
  __int64 v5; // rcx
  __int64 result; // rax
  int *v10; // rax
  int v11; // r14d
  int v12; // ebp
  int v13; // ebx
  int v14; // ecx
  PVOID ItemPtr; // rax
  int ItemCountCached; // eax

  *a4 = -1;
  v5 = *((_QWORD *)this + 134);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  v10 = (int *)*((_QWORD *)this + 20);
  v11 = 0;
  if ( v10 )
    v12 = *v10;
  else
    v12 = 0;
  v13 = 0;
  v14 = -1;
  do
  {
    if ( v13 >= v12 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v13);
    if ( v13 == a2 )
      *a4 = v11 + a3;
    ItemCountCached = IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
    v14 = *a4;
    v11 += ItemCountCached;
    ++v13;
  }
  while ( *a4 == -1 );
  result = 2147500037LL;
  if ( v14 != -1 )
    return 0LL;
  return result;
}
