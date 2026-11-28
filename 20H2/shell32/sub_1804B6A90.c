/*
 * XREFs of sub_1804B6A90 @ 0x1804B6A90
 * Callers:
 *     sub_1804B6960 @ 0x1804B6960 (sub_1804B6960.c)
 * Callees:
 *     sub_18007CB14 @ 0x18007CB14 (sub_18007CB14.c)
 *     SHGetPropertyStoreForWindow @ 0x1800A39C0 (SHGetPropertyStoreForWindow.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B6A90(__int64 a1, HWND a2, int a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  unsigned int v5; // r14d
  _QWORD *v6; // r15
  __int64 v7; // rsi
  _WORD *v8; // rcx
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-48h] BYREF
  void *Src[5]; // [rsp+40h] [rbp-30h]

  if ( a3 == 1 )
  {
    v3 = 0;
    Src[1] = L"%systemRoot%\\system32\\rundll32.exe %systemRoot%\\system32\\shell32.dll,Options_RunDLL 0";
    Src[0] = 0LL;
    Src[2] = L"shell32.dll,-210";
    Src[3] = L"@shell32.dll,-22985";
    Src[4] = L"Microsoft.Windows.ControlPanel.FolderOptions";
    v4 = SHGetPropertyStoreForWindow(a2, &stru_1805F4710, &ppv);
    if ( v4 >= 0 )
    {
      v5 = 0;
      v6 = &off_1806D4778;
      v7 = 0LL;
      do
      {
        if ( v5 >= 5 )
          break;
        v8 = Src[v7];
        memset(&pvar, 0, sizeof(pvar));
        if ( v8 )
          v4 = sub_18007CB14(v8, (__int64)&pvar);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 *(_UNKNOWN **)((char *)&off_1806D4778 + v7 * 8),
                 &pvar);
          PropVariantClear(&pvar);
        }
        ++v5;
        ++v7;
      }
      while ( v4 >= 0 );
      if ( v4 < 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        do
        {
          (*(void (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v6, &pvar);
          ++v3;
          ++v6;
        }
        while ( v3 < 5 );
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return 0LL;
}
