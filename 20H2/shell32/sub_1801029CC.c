/*
 * XREFs of sub_1801029CC @ 0x1801029CC
 * Callers:
 *     sub_180102560 @ 0x180102560 (sub_180102560.c)
 * Callees:
 *     sub_18007CB14 @ 0x18007CB14 (sub_18007CB14.c)
 *     SHGetPropertyStoreForWindow @ 0x1800A39C0 (SHGetPropertyStoreForWindow.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1801029CC(LPDROPTARGET pDropTarget, HWND hwnd)
{
  HRESULT result; // eax
  unsigned int v5; // ebx
  int v6; // edi
  unsigned int v7; // r14d
  _QWORD *v8; // r15
  __int64 v9; // rsi
  _WORD *v10; // rcx
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-48h] BYREF
  void *Src[5]; // [rsp+40h] [rbp-30h]

  result = OleInitialize(0LL);
  v5 = 0;
  HIDWORD(pDropTarget[7].lpVtbl) = result;
  if ( result >= 0 )
  {
    RegisterDragDrop(hwnd, pDropTarget);
    Src[0] = 0LL;
    Src[1] = L"shell:::{2559a1f3-21d7-11d4-bdaf-00c04f60b9f0}";
    Src[2] = L"shell32.dll,-160";
    Src[3] = L"@explorer.exe,-722";
    Src[4] = L"Microsoft.Windows.Shell.RunDialog";
    result = SHGetPropertyStoreForWindow(hwnd, &stru_1805F4710, &ppv);
    v6 = result;
    if ( result >= 0 )
    {
      v7 = 0;
      v8 = &off_1806D4778;
      v9 = 0LL;
      do
      {
        if ( v7 >= 5 )
          break;
        v10 = Src[v9];
        memset(&pvar, 0, sizeof(pvar));
        if ( v10 )
          v6 = sub_18007CB14(v10, (__int64)&pvar);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 *(_UNKNOWN **)((char *)&off_1806D4778 + v9 * 8),
                 &pvar);
          PropVariantClear(&pvar);
        }
        ++v7;
        ++v9;
      }
      while ( v6 >= 0 );
      if ( v6 < 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        do
        {
          (*(void (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v8, &pvar);
          ++v5;
          ++v8;
        }
        while ( v5 < 5 );
      }
      return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return result;
}
