/*
 * XREFs of ?IsGroupView@CDefView@@UEAAHXZ @ 0x180062020
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800609D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x180061FE0 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x1801C8930 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801D2AF8 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D8344 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D8C50 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801D9D04 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801D9DB8 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x180064C20 (-IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::IsGroupView(CDefView *this)
{
  __int64 v1; // rcx
  unsigned int IsGrouped; // ebx
  struct IResultShape *v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 104);
  IsGrouped = 0;
  v4 = 0LL;
  if ( v1
    && (*(int (__fastcall **)(__int64, GUID *, struct IResultShape **))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v4) >= 0 )
  {
    IsGrouped = IResultShape_IsGrouped(v4);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
  return IsGrouped;
}
