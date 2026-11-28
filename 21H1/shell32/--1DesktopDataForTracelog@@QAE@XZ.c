/*
 * XREFs of ??1DesktopDataForTracelog@@QAE@XZ @ 0x6994FC68
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 *     ?WriteSerializedDataToTracelog@DesktopData@@ABEJXZ @ 0x6994F7E1 (-WriteSerializedDataToTracelog@DesktopData@@ABEJXZ.c)
 *     ?GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z @ 0x6994F9F2 (-GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QBEXXZ @ 0x6997A316 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QBEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall DesktopDataForTracelog::~DesktopDataForTracelog(DesktopDataForTracelog *this)
{
  void *v2; // eax
  HANDLE ProcessHeap; // eax
  void *v4; // eax
  HANDLE v5; // eax
  char *v6; // eax
  char *v7; // esi
  void *v8; // [esp-4h] [ebp-28h]
  void *v9; // [esp-4h] [ebp-28h]
  void (__stdcall *v10)(LPVOID); // [esp+Ch] [ebp-18h] BYREF
  void (__stdcall *v11)(LPVOID); // [esp+10h] [ebp-14h] BYREF
  int v12; // [esp+20h] [ebp-4h]

  v2 = (void *)*((_DWORD *)this + 5);
  *((_DWORD *)this + 5) = 0;
  if ( v2 )
  {
    v8 = v2;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  v4 = (void *)*((_DWORD *)this + 4);
  *((_DWORD *)this + 4) = 0;
  if ( v4 )
  {
    v9 = v4;
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v9);
  }
  v6 = (char *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  if ( v6 )
  {
    v12 = 0;
    v7 = v6 - 4;
    `eh vector destructor iterator'(
      v6,
      4u,
      *((_DWORD *)v6 - 1),
      (void (__thiscall *)(void *))wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>);
    operator delete[](v7, 4 * *(_DWORD *)v7 + 4);
    v12 = -1;
  }
  if ( *((_DWORD *)this + 1) )
  {
    v11 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 1);
    v10 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  if ( *(_DWORD *)this )
  {
    v10 = *(void (__stdcall **)(LPVOID))this;
    v11 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v10);
  }
}
