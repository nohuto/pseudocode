/*
 * XREFs of ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MAE@XZ @ 0x69CB5826
 * Callers:
 *     ??_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MAEPAXI@Z @ 0x69CB59EA (--_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     ??1IconGridItem@@QAE@XZ @ 0x69937010 (--1IconGridItem@@QAE@XZ.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ??1IconGridItemWorker@@QAE@XZ @ 0x699631E0 (--1IconGridItemWorker@@QAE@XZ.c)
 */

void __thiscall CContextMenuOnContextMenuArrayNoDuplicateVerbs::~CContextMenuOnContextMenuArrayNoDuplicateVerbs(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this)
{
  int v2; // ebx
  HDSA *v3; // esi
  IconGridItem *v4; // esi
  int v5; // ebx

  v2 = 5;
  *(_DWORD *)this = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IContextMenu3'};
  v3 = (HDSA *)((char *)this + 120);
  *((_DWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_DWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_DWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  do
  {
    if ( *v3 )
    {
      DSA_Destroy(*v3);
      *v3 = 0;
    }
    ++v3;
    --v2;
  }
  while ( v2 );
  v4 = (CContextMenuOnContextMenuArrayNoDuplicateVerbs *)((char *)this + 140);
  v5 = 5;
  do
  {
    --v5;
    v4 = (IconGridItem *)((char *)v4 - 4);
    if ( (char *)__empty_global_delete == (char *)IconGridItem::~IconGridItem )
    {
      IconGridItem::~IconGridItem(v4);
    }
    else if ( (char *)__empty_global_delete == (char *)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>> )
    {
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)v4);
    }
    else if ( (char *)__empty_global_delete == (char *)ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2> )
    {
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v4);
    }
  }
  while ( v5 );
  CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(this);
}
