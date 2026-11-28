/*
 * XREFs of ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800D6900
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800D6400 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetPropertyStoreForWindow @ 0x18004E350 (SHGetPropertyStoreForWindow.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x18004E490 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CWindowPropStore@@UEAAKXZ @ 0x18004E8B0 (-Release@CWindowPropStore@@UEAAKXZ.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180098E2C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRunDlg::InitRunDlg2(LPDROPTARGET pDropTarget, HWND hwnd)
{
  HRESULT v4; // eax
  unsigned int v5; // ebp
  HRESULT inited; // edi
  __int64 v7; // rbx
  unsigned int v8; // esi
  _QWORD *v9; // r14
  const unsigned __int16 *v10; // rcx
  PROPERTYKEY *v11; // rdx
  __int64 (__fastcall *v12)(CWindowPropStore *, PROPERTYKEY *, PROPVARIANT *); // rax
  HRESULT v13; // eax
  void (*v14)(void); // rax
  void *ppv; // [rsp+20h] [rbp-78h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-70h] BYREF
  unsigned __int16 *Source[5]; // [rsp+40h] [rbp-58h]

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
      v7 = 0LL;
      v8 = 0;
      v9 = &off_1805F8C68;
      while ( v8 < 5 )
      {
        v10 = Source[v7];
        memset(&pvar, 0, sizeof(pvar));
        if ( v10 )
          inited = InitPropVariantFromString(v10, &pvar);
        if ( inited >= 0 )
        {
          v11 = *(PROPERTYKEY **)((char *)&off_1805F8C68 + v7 * 8);
          v12 = *(__int64 (__fastcall **)(CWindowPropStore *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL);
          if ( v12 == CWindowPropStore::SetValue )
            v13 = CWindowPropStore::SetValue((CWindowPropStore *)ppv, v11, &pvar);
          else
            v13 = v12((CWindowPropStore *)ppv, v11, &pvar);
          inited = v13;
          PropVariantClear(&pvar);
        }
        ++v8;
        ++v7;
        if ( inited < 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          do
          {
            (*(void (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v9, &pvar);
            ++v5;
            ++v9;
          }
          while ( v5 < 5 );
          break;
        }
      }
      v14 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
      if ( (char *)v14 == (char *)CWindowPropStore::Release )
        CWindowPropStore::Release((CWindowPropStore *)ppv);
      else
        v14();
    }
  }
}
