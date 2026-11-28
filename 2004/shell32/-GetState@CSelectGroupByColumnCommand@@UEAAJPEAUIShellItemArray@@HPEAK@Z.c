/*
 * XREFs of ?GetState@CSelectGroupByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802FE4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18004A868 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FF670 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSelectGroupByColumnCommand::GetState(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  char *v6; // rsi
  const struct _GUID *v7; // rdx
  int ViewSettingsFromSite; // edi
  void *v10; // [rsp+20h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v12[8]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 16;
  ppvOut = 0LL;
  v6 = (char *)(this + 8);
  if ( !(unsigned int)operator==((__int64)(this + 8), (__int64)&PKEY_Null)
    || IUnknown_QueryService(*(this - 1), &IID_IFolderView, &GUID_69829f76_b143_4d75_af35_9eace694d683, &ppvOut) >= 0
    && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut) )
  {
    v10 = 0LL;
    ViewSettingsFromSite = _GetViewSettingsFromSite(*(this - 1), v7, &v10);
    if ( ViewSettingsFromSite >= 0 )
    {
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _BYTE *, _BYTE *))(*(_QWORD *)v10 + 24LL))(
                               v10,
                               v13,
                               v12);
      if ( ViewSettingsFromSite >= 0 )
      {
        if ( (unsigned int)operator==((__int64)v13, (__int64)v6) )
          *a4 |= 8u;
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
  }
  else
  {
    ViewSettingsFromSite = 0;
    *a4 |= 2u;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)ViewSettingsFromSite;
}
