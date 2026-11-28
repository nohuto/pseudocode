/*
 * XREFs of ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180409280
 * Callers:
 *     ?FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180409270 (-FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180078EE8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18007A870 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x1801CE54C (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x180409930 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::FindItemAndIndex(CListViewHost *this, struct IItem *a2, struct tagLCITEM *a3)
{
  unsigned int v3; // esi
  __int64 v5; // rcx
  int v8; // ebx
  struct IItem *v9; // rcx
  int Item; // eax
  struct _DSA *v11; // rax
  signed int v12; // edx
  int v13; // esi
  int v14; // ebx
  PVOID ItemPtr; // rax
  CViewGroup **v16; // rax
  int v18; // [rsp+40h] [rbp-40h] BYREF
  struct IItem *v19; // [rsp+48h] [rbp-38h] BYREF
  int v20; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-20h]

  *(_QWORD *)a3 = 0LL;
  v3 = -1;
  *((_DWORD *)a3 + 2) = -1;
  v5 = *((_QWORD *)this + 102);
  if ( !v5 )
    return (unsigned int)-2147467259;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItem *, unsigned int *, int, int *))(*(_QWORD *)v5 + 88LL))(
         v5,
         0LL,
         a2,
         &v21,
         4,
         &v18);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = 0LL;
  v19 = 0LL;
  if ( v18 == 1 )
  {
    Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), v21, &v19);
    v3 = v21;
LABEL_6:
    v9 = v19;
    v8 = Item;
    goto LABEL_17;
  }
  if ( v18 == 2 )
  {
    v11 = (struct _DSA *)*((_QWORD *)this + 13);
    v12 = v11 ? *(_DWORD *)v11 : 0;
    if ( (int)v21 < v12 )
    {
      v13 = 0;
      v14 = 0;
      if ( (int)v21 > 0 )
      {
        do
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), v14);
          v13 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
          ++v14;
        }
        while ( v14 < (int)v21 );
        v11 = (struct _DSA *)*((_QWORD *)this + 13);
      }
      v16 = (CViewGroup **)g_pfn_DSA_GetItemPtr(v11, v14);
      Item = CViewGroup::GetItem(*v16, v22, &v19);
      v3 = v22 + v13;
      goto LABEL_6;
    }
  }
  v8 = -2147467259;
LABEL_17:
  if ( v8 < 0
    || (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v9 + 48LL))(v9, a2, &v20) < 0
    || v20 )
  {
    v8 = -2147023728;
  }
  else
  {
    SetLCITEM(a2, v3, a3);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
  return (unsigned int)v8;
}
