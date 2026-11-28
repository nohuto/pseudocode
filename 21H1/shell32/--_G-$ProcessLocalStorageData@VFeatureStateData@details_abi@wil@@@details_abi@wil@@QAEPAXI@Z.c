/*
 * XREFs of ??_G?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAXI@Z @ 0x69A24426
 * Callers:
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x6996C577 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x69A24AE5 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 */

int __thiscall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::`scalar deleting destructor'(
        int this,
        int a2)
{
  void *v3; // eax
  HANDLE ProcessHeap; // eax
  void *v5; // eax
  HANDLE v6; // eax
  void *v7; // eax
  HANDLE v8; // eax
  void *v9; // eax
  HANDLE v10; // eax
  void *v12; // [esp-4h] [ebp-2Ch]
  void *v13; // [esp-4h] [ebp-2Ch]
  void *v14; // [esp-4h] [ebp-2Ch]
  void *v15; // [esp-4h] [ebp-2Ch]
  void (__stdcall *v16)(HANDLE, void *); // [esp+10h] [ebp-18h] BYREF
  void (__stdcall *v17)(HANDLE, void *); // [esp+14h] [ebp-14h] BYREF
  int v18; // [esp+24h] [ebp-4h]

  v18 = 0;
  wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::FeatureStateData *)(this + 16));
  v3 = *(void **)(this + 164);
  *(_DWORD *)(this + 164) = 0;
  if ( v3 )
  {
    v12 = v3;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v12);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 128));
  v5 = *(void **)(this + 120);
  *(_DWORD *)(this + 120) = 0;
  if ( v5 )
  {
    v13 = v5;
    v6 = GetProcessHeap();
    HeapFree(v6, 0, v13);
  }
  v7 = *(void **)(this + 84);
  *(_DWORD *)(this + 84) = 0;
  if ( v7 )
  {
    v14 = v7;
    v8 = GetProcessHeap();
    HeapFree(v8, 0, v14);
  }
  v9 = *(void **)(this + 48);
  *(_DWORD *)(this + 48) = 0;
  if ( v9 )
  {
    v15 = v9;
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v15);
  }
  v18 = -1;
  if ( *(_DWORD *)(this + 12) )
  {
    v17 = *(void (__stdcall **)(HANDLE, void *))(this + 12);
    v16 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
  }
  if ( *(_DWORD *)(this + 8) )
  {
    v16 = *(void (__stdcall **)(HANDLE, void *))(this + 8);
    v17 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v16);
  }
  if ( *(_DWORD *)(this + 4) )
  {
    v16 = *(void (__stdcall **)(HANDLE, void *))(this + 4);
    v17 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v16);
  }
  return this;
}
