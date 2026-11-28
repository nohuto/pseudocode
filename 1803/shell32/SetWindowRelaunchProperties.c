/*
 * XREFs of SetWindowRelaunchProperties @ 0x180098CC0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetPropertyStoreForWindow @ 0x18004E350 (SHGetPropertyStoreForWindow.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x18004E490 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CWindowPropStore@@UEAAKXZ @ 0x18004E8B0 (-Release@CWindowPropStore@@UEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180098E2C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
  unsigned int v8; // r14d
  _QWORD *v9; // r15
  __int64 v10; // rsi
  const unsigned __int16 *v11; // rcx
  PROPERTYKEY *v12; // rdx
  __int64 (__fastcall *v13)(CWindowPropStore *, PROPERTYKEY *, PROPVARIANT *); // rax
  HRESULT v14; // eax
  void (*v15)(void); // rax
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
    v8 = 0;
    v9 = &off_1805F8C68;
    v10 = 0LL;
    do
    {
      if ( v8 >= 5 )
        break;
      v11 = Source[v10];
      memset(&pvar, 0, sizeof(pvar));
      if ( v11 )
      {
        inited = InitPropVariantFromString(v11, &pvar);
      }
      else if ( (unsigned int)operator==(
                                *(_QWORD *)((char *)&off_1805F8C68 + v10 * 8),
                                &PKEY_AppUserModel_PreventPinning)
             && a6 )
      {
        inited = 0;
        pvar.vt = 11;
        pvar.iVal = -1;
      }
      if ( inited >= 0 )
      {
        v12 = *(PROPERTYKEY **)((char *)&off_1805F8C68 + v10 * 8);
        v13 = *(__int64 (__fastcall **)(CWindowPropStore *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL);
        if ( v13 == CWindowPropStore::SetValue )
          v14 = CWindowPropStore::SetValue((CWindowPropStore *)ppv, v12, &pvar);
        else
          v14 = v13((CWindowPropStore *)ppv, v12, &pvar);
        inited = v14;
        PropVariantClear(&pvar);
      }
      ++v8;
      ++v10;
    }
    while ( inited >= 0 );
    if ( inited < 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      do
      {
        (*(void (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v9, &pvar);
        ++v6;
        ++v9;
      }
      while ( v6 < 5 );
    }
    v15 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
    if ( (char *)v15 == (char *)CWindowPropStore::Release )
      CWindowPropStore::Release((CWindowPropStore *)ppv);
    else
      v15();
  }
  return (unsigned int)inited;
}
