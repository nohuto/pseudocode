/*
 * XREFs of ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802CDEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z @ 0x1801C787C (-IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z.c)
 *     ?_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z @ 0x1802CEAFC (-_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CEC90 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSortOrderCommand::GetState(
        CSortOrderCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v5; // ecx
  int ViewSettingsFromSite; // edi
  IUnknown *v8; // rcx
  const struct _GUID *v9; // rdx
  struct IUnknown *v10; // rcx
  struct IViewSettings *v12; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  struct SORTCOLUMN v14; // [rsp+30h] [rbp-20h] BYREF

  *a4 = 16;
  v5 = *((_DWORD *)this + 16);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      v8 = (IUnknown *)*((_QWORD *)this - 1);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(v8, &IID_IFolderView, &GUID_69829f76_b143_4d75_af35_9eace694d683, &ppvOut) >= 0
        && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut) )
      {
        v10 = (struct IUnknown *)*((_QWORD *)this - 1);
        v12 = 0LL;
        ViewSettingsFromSite = _GetViewSettingsFromSite(v10, v9, (void **)&v12);
        if ( ViewSettingsFromSite >= 0
          && ((unsigned int)IViewSettings_IsGroupAscending(v12) != 0 ? 1 : -1) == *((_DWORD *)this + 17) )
        {
          *a4 |= 8u;
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
      }
      else
      {
        *a4 |= 1u;
        ViewSettingsFromSite = 0;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    ViewSettingsFromSite = _GetSortStatusAndFirstSortColumnFromSite(*((struct IUnknown **)this - 1), (int *)&v12, &v14);
    if ( ViewSettingsFromSite >= 0 && (_DWORD)v12 )
    {
      if ( v14.direction == *((_DWORD *)this + 17) )
        *a4 |= 8u;
    }
    else
    {
      *a4 |= 1u;
    }
  }
  return (unsigned int)ViewSettingsFromSite;
}
