/*
 * XREFs of _lambda_75012d1dabac99b35a49dc529f487cca_::operator() @ 0x18048F060
 * Callers:
 *     _lambda_75012d1dabac99b35a49dc529f487cca_::_lambda_invoker_cdecl_ @ 0x18048EF30 (_lambda_75012d1dabac99b35a49dc529f487cca_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800C2A30 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     SHGetPropertyStoreForWindow @ 0x1800C2CD0 (SHGetPropertyStoreForWindow.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_75012d1dabac99b35a49dc529f487cca_::operator()(__int64 a1, HWND a2, int a3)
{
  unsigned int v3; // ebx
  HRESULT inited; // edi
  unsigned int v5; // r14d
  _QWORD *v6; // r15
  __int64 v7; // rsi
  const unsigned __int16 *v8; // rcx
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *Src[5]; // [rsp+40h] [rbp-30h]

  if ( a3 == 1 )
  {
    v3 = 0;
    Src[1] = L"%systemRoot%\\system32\\rundll32.exe %systemRoot%\\system32\\shell32.dll,Options_RunDLL 0";
    Src[0] = 0LL;
    Src[2] = L"shell32.dll,-210";
    Src[3] = L"@shell32.dll,-22985";
    Src[4] = L"Microsoft.Windows.ControlPanel.FolderOptions";
    inited = SHGetPropertyStoreForWindow(a2, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( inited >= 0 )
    {
      v5 = 0;
      v6 = &off_18067ABA0;
      v7 = 0LL;
      do
      {
        if ( v5 >= 5 )
          break;
        v8 = Src[v7];
        memset(&pvar, 0, sizeof(pvar));
        if ( v8 )
          inited = InitPropVariantFromString(v8, &pvar);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                     ppv,
                     *(_QWORD *)((char *)&off_18067ABA0 + v7 * 8),
                     &pvar);
          PropVariantClear(&pvar);
        }
        ++v5;
        ++v7;
      }
      while ( inited >= 0 );
      if ( inited < 0 )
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
