/*
 * XREFs of ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1803A2A34
 * Callers:
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1803A3284 (-_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDPARele.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18009A168 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18009A1A8 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_EnsureRealizedBatch(__int64 a1, HDPA *a2)
{
  int v2; // esi
  int v5; // edi
  IUnknown *v6; // rcx
  int v7; // ebx
  int v8; // ebp
  PVOID Ptr; // r15
  HWND v10; // rcx
  HCURSOR v12[2]; // [rsp+20h] [rbp-58h] BYREF
  HWND phwnd; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0;
  if ( *a2 )
    v5 = *(_DWORD *)*a2;
  else
    v5 = 0;
  if ( v5 )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v12, *(struct IUnknown **)(a1 + 8));
    v6 = *(IUnknown **)(a1 + 8);
    phwnd = 0LL;
    ppvOut = 0LL;
    IUnknown_QueryService(
      v6,
      (const GUID *const)&SID_STopLevelBrowser,
      &GUID_000214e2_0000_0000_c000_000000000046,
      &ppvOut);
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    v7 = 0;
    v8 = 0;
    do
    {
      if ( v8 >= v5 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*a2, v8);
      if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 56LL))(Ptr) )
      {
        v2 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)Ptr + 64LL))(Ptr, 0LL, 0LL);
        if ( v2 >= 0 && ++v7 == 200 )
        {
          v10 = phwnd;
          v7 = 0;
          if ( !phwnd )
            v10 = *(HWND *)(a1 + 824);
          UpdateWindow(v10);
        }
      }
      ++v8;
    }
    while ( v2 >= 0 );
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
    CAutoWaitCursor::~CAutoWaitCursor(v12);
  }
  return (unsigned int)v2;
}
