/*
 * XREFs of ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x180105A94
 * Callers:
 *     ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1801059F0 (-GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x1803257C4 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803259A8 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800CA34C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800DEAA4 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_GetDisplayedAndTotalCommands(
        CCommandModuleInner *this,
        int *a2,
        int *a3,
        int *a4)
{
  int v4; // edi
  int v5; // esi
  int v6; // r13d
  int i; // ebx
  struct _DPA *v11; // rcx
  int v12; // eax
  char *Ptr; // rax
  int v14; // eax
  int v15; // edx
  const struct tagSIZE *Extent; // rax
  DirectUI::Element *v17; // [rsp+20h] [rbp-68h]
  struct DirectUI::Value *v19; // [rsp+30h] [rbp-58h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  for ( i = 0; ; ++i )
  {
    v11 = (struct _DPA *)*((_QWORD *)this + 30);
    v12 = v11 ? *(_DWORD *)v11 : 0;
    if ( i >= v12 )
      break;
    v17 = (DirectUI::Element *)*((_QWORD *)g_pfn_DPA_GetPtr(v11, i) + 3);
    if ( v17 )
    {
      Ptr = (char *)g_pfn_DPA_GetPtr(*((HDPA *)this + 30), i);
      v14 = IsRightSideCommand((const struct _GUID *)(Ptr + 8));
      v15 = v6 + 1;
      if ( v14 )
        v15 = v6;
      v19 = 0LL;
      v6 = v15;
      Extent = DirectUI::Element::GetExtent(v17, &v19);
      if ( Extent->cx > 0 && Extent->cy > 0 )
        ++v4;
      ++v5;
      CValuePtr::Release(&v19);
    }
  }
  if ( a2 )
    *a2 = v4;
  if ( a3 )
    *a3 = v5;
  if ( a4 )
    *a4 = v6;
}
