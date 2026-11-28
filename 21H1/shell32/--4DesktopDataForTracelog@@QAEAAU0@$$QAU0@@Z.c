/*
 * XREFs of ??4DesktopDataForTracelog@@QAEAAU0@$$QAU0@@Z @ 0x6994FD4D
 * Callers:
 *     ?GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z @ 0x6994F9F2 (-GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ??_E?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAXI@Z @ 0x69973291 (--_E-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$i.c)
 */

char *__thiscall DesktopDataForTracelog::operator=(char *this, char *a2)
{
  void *v3; // ecx
  int v4; // ebx
  void **v5; // ebx
  void **v6; // eax
  int v7; // eax
  void *v8; // ecx
  int v9; // eax
  void *v10; // ecx
  HANDLE ProcessHeap; // eax
  int v12; // eax
  void *v13; // ecx
  HANDLE v14; // eax
  void *v16; // [esp-4h] [ebp-14h]
  void *v17; // [esp-4h] [ebp-14h]
  void *v18; // [esp+Ch] [ebp-4h]

  if ( this != a2 )
  {
    v3 = *(void **)this;
    v4 = *(_DWORD *)a2;
    if ( *(_DWORD *)this )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v3);
    *(_DWORD *)this = v4;
    *(_DWORD *)a2 = 0;
  }
  v5 = (void **)(a2 + 4);
  v6 = (void **)(this + 4);
  if ( this + 4 != a2 + 4 )
  {
    v18 = *v5;
    if ( *v6 )
    {
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v6);
      v6 = (void **)(this + 4);
    }
    *v6 = v18;
    *v5 = 0;
  }
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  v7 = *((_DWORD *)a2 + 3);
  *((_DWORD *)a2 + 3) = 0;
  v8 = (void *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = v7;
  if ( v8 )
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::`vector deleting destructor'(
      v8,
      (int)v8);
  v9 = *((_DWORD *)a2 + 4);
  *((_DWORD *)a2 + 4) = 0;
  v10 = (void *)*((_DWORD *)this + 4);
  *((_DWORD *)this + 4) = v9;
  if ( v10 )
  {
    v16 = v10;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v16);
  }
  v12 = *((_DWORD *)a2 + 5);
  *((_DWORD *)a2 + 5) = 0;
  v13 = (void *)*((_DWORD *)this + 5);
  *((_DWORD *)this + 5) = v12;
  if ( v13 )
  {
    v17 = v13;
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v17);
  }
  return this;
}
