/*
 * XREFs of _lambda_9ef86feaf5e20a3725b779d79d02ea39_::operator() @ 0x18041D9A8
 * Callers:
 *     _lambda_9ef86feaf5e20a3725b779d79d02ea39_::_lambda_invoker_cdecl_ @ 0x18041D840 (_lambda_9ef86feaf5e20a3725b779d79d02ea39_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     SHGetPropertyStoreForWindow @ 0x18004E350 (SHGetPropertyStoreForWindow.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x18004E490 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CWindowPropStore@@UEAAKXZ @ 0x18004E8B0 (-Release@CWindowPropStore@@UEAAKXZ.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180098E2C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_9ef86feaf5e20a3725b779d79d02ea39_::operator()(__int64 a1, HWND a2, int a3)
{
  unsigned int v3; // edi
  HRESULT inited; // ebx
  unsigned int v5; // ebp
  __int64 v6; // rsi
  _QWORD *v7; // r14
  const unsigned __int16 *v8; // rcx
  PROPERTYKEY *v9; // rdx
  __int64 (__fastcall *v10)(CWindowPropStore *, PROPERTYKEY *, PROPVARIANT *); // rax
  HRESULT v11; // eax
  void (*v12)(void); // rax
  CWindowPropStore *v14; // [rsp+20h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-60h] BYREF
  unsigned __int16 *Source[5]; // [rsp+40h] [rbp-48h]

  if ( a3 == 1 )
  {
    Source[1] = L"%systemRoot%\\system32\\rundll32.exe %systemRoot%\\system32\\shell32.dll,Options_RunDLL 0";
    Source[2] = L"shell32.dll,-210";
    v3 = 0;
    Source[3] = L"@shell32.dll,-22985";
    Source[4] = L"Microsoft.Windows.ControlPanel.FolderOptions";
    Source[0] = 0LL;
    inited = SHGetPropertyStoreForWindow(a2, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&v14);
    if ( inited >= 0 )
    {
      v5 = 0;
      v6 = 0LL;
      v7 = &off_1805F8C68;
      while ( v5 < 5 )
      {
        v8 = Source[v6];
        memset(&pvar, 0, sizeof(pvar));
        if ( v8 )
          inited = InitPropVariantFromString(v8, &pvar);
        if ( inited >= 0 )
        {
          v9 = *(PROPERTYKEY **)((char *)&off_1805F8C68 + v6 * 8);
          v10 = *(__int64 (__fastcall **)(CWindowPropStore *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v14 + 48LL);
          if ( v10 == CWindowPropStore::SetValue )
            v11 = CWindowPropStore::SetValue(v14, v9, &pvar);
          else
            v11 = v10(v14, v9, &pvar);
          inited = v11;
          PropVariantClear(&pvar);
        }
        ++v5;
        ++v6;
        if ( inited < 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          do
          {
            (*(void (__fastcall **)(CWindowPropStore *, _QWORD, PROPVARIANT *))(*(_QWORD *)v14 + 48LL))(v14, *v7, &pvar);
            ++v3;
            ++v7;
          }
          while ( v3 < 5 );
          break;
        }
      }
      v12 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
      if ( (char *)v12 == (char *)CWindowPropStore::Release )
        CWindowPropStore::Release(v14);
      else
        v12();
    }
  }
  return 0LL;
}
