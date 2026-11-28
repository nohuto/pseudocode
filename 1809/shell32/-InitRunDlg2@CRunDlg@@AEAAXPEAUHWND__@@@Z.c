/*
 * XREFs of ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800FE170
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800FDC90 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800A5FFC (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     SHGetPropertyStoreForWindow @ 0x1800A60C0 (SHGetPropertyStoreForWindow.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRunDlg::InitRunDlg2(LPDROPTARGET pDropTarget, HWND hwnd)
{
  HRESULT v4; // eax
  unsigned int v5; // ebp
  HRESULT inited; // esi
  unsigned int v7; // edi
  _QWORD *v8; // r14
  __int64 v9; // rbx
  const unsigned __int16 *v10; // rcx
  void *ppv; // [rsp+20h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-60h] BYREF
  unsigned __int16 *Source[5]; // [rsp+40h] [rbp-48h]

  v4 = OleInitialize(0LL);
  HIDWORD(pDropTarget[7].lpVtbl) = v4;
  if ( v4 >= 0 )
  {
    RegisterDragDrop(hwnd, pDropTarget);
    v5 = 0;
    Source[1] = L"shell:::{2559a1f3-21d7-11d4-bdaf-00c04f60b9f0}";
    Source[0] = 0LL;
    Source[2] = L"shell32.dll,-160";
    Source[3] = L"@explorer.exe,-722";
    Source[4] = L"Microsoft.Windows.Shell.RunDialog";
    inited = SHGetPropertyStoreForWindow(hwnd, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( inited >= 0 )
    {
      v7 = 0;
      v8 = &off_1806779A0;
      v9 = 0LL;
      while ( v7 < 5 )
      {
        v10 = Source[v9];
        memset(&pvar, 0, sizeof(pvar));
        if ( v10 )
          inited = InitPropVariantFromString(v10, &pvar);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                     ppv,
                     *(_QWORD *)((char *)&off_1806779A0 + v9 * 8),
                     &pvar);
          PropVariantClear(&pvar);
        }
        ++v7;
        ++v9;
        if ( inited < 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          do
          {
            (*(void (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v8, &pvar);
            ++v5;
            ++v8;
          }
          while ( v5 < 5 );
          break;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
