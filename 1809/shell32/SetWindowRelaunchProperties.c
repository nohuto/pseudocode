/*
 * XREFs of SetWindowRelaunchProperties @ 0x1800A5D10
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A5E30 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800A5FFC (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     SHGetPropertyStoreForWindow @ 0x1800A60C0 (SHGetPropertyStoreForWindow.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetWindowRelaunchProperties(
        HWND a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        int a6)
{
  unsigned int v6; // ebx
  HRESULT inited; // edi
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // r14d
  _QWORD *v11; // r15
  __int64 v12; // rsi
  const unsigned __int16 *v13; // rcx
  void *ppv; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 *Source[5]; // [rsp+40h] [rbp-38h]

  v6 = 0;
  Source[1] = a3;
  Source[4] = a2;
  Source[0] = 0LL;
  Source[3] = a5;
  Source[2] = a4;
  inited = SHGetPropertyStoreForWindow(a1, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited >= 0 )
  {
    v10 = 0;
    v11 = &off_1806779A0;
    v12 = 0LL;
    do
    {
      if ( v10 >= 5 )
        break;
      v13 = Source[v12];
      memset(&pvar, 0, sizeof(pvar));
      if ( v13 )
      {
        inited = InitPropVariantFromString(v13, &pvar);
      }
      else if ( (unsigned int)operator==(
                                *(_QWORD *)((char *)&off_1806779A0 + v12 * 8),
                                &PKEY_AppUserModel_PreventPinning,
                                v8,
                                v9)
             && a6 )
      {
        inited = 0;
        pvar.vt = 11;
        pvar.iVal = -1;
      }
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   *(_QWORD *)((char *)&off_1806779A0 + v12 * 8),
                   &pvar);
        PropVariantClear(&pvar);
      }
      ++v10;
      ++v12;
    }
    while ( inited >= 0 );
    if ( inited < 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      do
      {
        (*(void (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v11, &pvar);
        ++v6;
        ++v11;
      }
      while ( v6 < 5 );
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)inited;
}
