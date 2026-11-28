/*
 * XREFs of _lambda_9ef86feaf5e20a3725b779d79d02ea39_::operator() @ 0x18048D9F0
 * Callers:
 *     _lambda_9ef86feaf5e20a3725b779d79d02ea39_::_lambda_invoker_cdecl_ @ 0x18048D850 (_lambda_9ef86feaf5e20a3725b779d79d02ea39_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800A5FFC (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     SHGetPropertyStoreForWindow @ 0x1800A60C0 (SHGetPropertyStoreForWindow.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_9ef86feaf5e20a3725b779d79d02ea39_::operator()(__int64 a1, HWND a2, int a3)
{
  unsigned int v3; // edi
  HRESULT inited; // ebx
  unsigned int v5; // ebp
  __int64 v6; // rsi
  _QWORD *v7; // r14
  const unsigned __int16 *v8; // rcx
  void *v10; // [rsp+20h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-60h] BYREF
  unsigned __int16 *Source[5]; // [rsp+40h] [rbp-48h]

  if ( a3 != 1 )
    return 0LL;
  Source[1] = L"%systemRoot%\\system32\\rundll32.exe %systemRoot%\\system32\\shell32.dll,Options_RunDLL 0";
  Source[2] = L"shell32.dll,-210";
  v3 = 0;
  Source[3] = L"@shell32.dll,-22985";
  Source[4] = L"Microsoft.Windows.ControlPanel.FolderOptions";
  Source[0] = 0LL;
  inited = SHGetPropertyStoreForWindow(a2, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v10);
  if ( inited < 0 )
    return 0LL;
  v5 = 0;
  v6 = 0LL;
  v7 = &off_1806779A0;
  while ( v5 < 5 )
  {
    v8 = Source[v6];
    memset(&pvar, 0, sizeof(pvar));
    if ( v8 )
      inited = InitPropVariantFromString(v8, &pvar);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v10 + 48LL))(
                 v10,
                 *(_QWORD *)((char *)&off_1806779A0 + v6 * 8),
                 &pvar);
      PropVariantClear(&pvar);
    }
    ++v5;
    ++v6;
    if ( inited < 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      do
      {
        (*(void (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v10 + 48LL))(v10, *v7, &pvar);
        ++v3;
        ++v7;
      }
      while ( v3 < 5 );
      break;
    }
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  return 0LL;
}
