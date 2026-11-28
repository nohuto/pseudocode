/*
 * XREFs of ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x18034FD7C
 * Callers:
 *     ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18034F0DC (-CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1800DFC4C (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800E78AC (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ??0CControlPanelAppletList@@QEAA@XZ @ 0x1800FFD8C (--0CControlPanelAppletList@@QEAA@XZ.c)
 *     ??0CControlPanelTasks@@QEAA@XZ @ 0x1800FFDE8 (--0CControlPanelTasks@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x180350630 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 */

__int64 __fastcall CAppletAndTaskEnum::Init(
        CAppletAndTaskEnum *this,
        __int64 a2,
        const unsigned __int16 *a3,
        struct ICondition *a4)
{
  unsigned int v5; // ebp
  int v7; // ebx
  unsigned __int64 v8; // r9
  CControlPanelAppletList *v9; // rax
  CControlPanelAppletList *v10; // rax
  CControlPanelTasks *v11; // rax
  CControlPanelTasks *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-58h]
  struct IShellFolder2 *v15; // [rsp+30h] [rbp-48h] BYREF
  struct IEnumIDList *v16; // [rsp+38h] [rbp-40h] BYREF

  v5 = a2;
  v7 = 0;
  if ( !a3 )
    goto LABEL_8;
  *((_BYTE *)this + 72) = 1;
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, a3, v8, v14, (char **)this + 7);
  if ( v7 >= 0 )
  {
    if ( a4 )
      v7 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, char *))a4->lpVtbl->QueryInterface)(
             a4,
             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             (char *)this + 64);
    if ( v7 >= 0 )
    {
LABEL_8:
      v15 = 0LL;
      v16 = 0LL;
      if ( *((_BYTE *)this + 72) )
      {
        v9 = (CControlPanelAppletList *)DirectUI::HAllocAndZero((DirectUI *)0x88);
        if ( v9 )
          v10 = CControlPanelAppletList::CControlPanelAppletList(v9);
        else
          v10 = 0LL;
        *((_QWORD *)this + 4) = v10;
        if ( v10 )
          v7 = CControlPanelAppletList::EnsureLoaded(v10, v5, (LPVOID *)&v15, &v16);
        else
          v7 = -2147024882;
      }
      if ( v7 >= 0 )
      {
        v11 = (CControlPanelTasks *)DirectUI::HAllocAndZero((DirectUI *)0xB0);
        if ( v11 )
          v12 = CControlPanelTasks::CControlPanelTasks(v11);
        else
          v12 = 0LL;
        *((_QWORD *)this + 5) = v12;
        if ( v12 )
        {
          v7 = CControlPanelTasks::EnsureLoaded(v12, v15, v16, v5);
          if ( v7 < 0 && *((_BYTE *)this + 72) )
            v7 = 0;
        }
        else
        {
          v7 = -2147024882;
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)&v15);
        SafeRelease<IShellView>((__int64 *)&v16);
        if ( v7 >= 0 && *((_BYTE *)this + 72) )
          return (unsigned int)CAppletAndTaskEnum::_FilterAndSortAppletsAndTasks(this);
      }
    }
  }
  return (unsigned int)v7;
}
