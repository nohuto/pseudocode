/*
 * XREFs of ?GetState@CSelectGroupByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18026F640
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180270590 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSelectGroupByColumnCommand::GetState(
        CSelectGroupByColumnCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  char *v4; // rsi
  const struct _GUID *v7; // rdx
  int ViewSettingsFromSite; // edi
  struct IUnknown *v9; // rcx
  void *v11; // [rsp+20h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v13[8]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v14[24]; // [rsp+38h] [rbp-30h] BYREF

  ppvOut = 0LL;
  v4 = (char *)this + 64;
  *a4 = 16;
  if ( !(unsigned int)operator==((__int64)this + 64, (__int64)&PKEY_Null)
    || IUnknown_QueryService(
         *((IUnknown **)this - 1),
         &IID_IFolderView,
         &GUID_69829f76_b143_4d75_af35_9eace694d683,
         &ppvOut) >= 0
    && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut) )
  {
    v9 = (struct IUnknown *)*((_QWORD *)this - 1);
    v11 = 0LL;
    ViewSettingsFromSite = _GetViewSettingsFromSite(v9, v7, &v11);
    if ( ViewSettingsFromSite >= 0 )
    {
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _BYTE *, _BYTE *))(*(_QWORD *)v11 + 24LL))(
                               v11,
                               v14,
                               v13);
      if ( ViewSettingsFromSite >= 0 )
      {
        if ( (unsigned int)operator==((__int64)v14, (__int64)v4) )
          *a4 |= 8u;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  }
  else
  {
    ViewSettingsFromSite = 0;
    *a4 |= 2u;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  return (unsigned int)ViewSettingsFromSite;
}
