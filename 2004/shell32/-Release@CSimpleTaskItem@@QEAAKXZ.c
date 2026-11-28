/*
 * XREFs of ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18024F364
 * Callers:
 *     ??1CSimpleUICommand@@MEAA@XZ @ 0x18024EAB0 (--1CSimpleUICommand@@MEAA@XZ.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x18024EE64 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ??1?$CComPtr@VCSimpleTaskItem@@@ATL@@QEAA@XZ @ 0x18025AA74 (--1-$CComPtr@VCSimpleTaskItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x18025B7C0 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18025B8C0 (-Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18025BF88 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x180261764 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x180261A68 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ??_GCSimpleTaskItem@@AEAAPEAXI@Z @ 0x18024EB30 (--_GCSimpleTaskItem@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CSimpleTaskItem::Release(CSimpleTaskItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CSimpleTaskItem::`scalar deleting destructor'((LPVOID *)this);
  return v1;
}
