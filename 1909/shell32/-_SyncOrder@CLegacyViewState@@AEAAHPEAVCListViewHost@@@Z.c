/*
 * XREFs of ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18047B3DC
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800770A0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180065C3C (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x180076E2C (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLegacyViewState::_SyncOrder(CLegacyViewState *this, struct CListViewHost *a2)
{
  unsigned int v4; // ebx
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  _DWORD *v6; // rax
  int v7; // ecx
  _DWORD *v8; // rax
  INT_PTR v9; // rsi
  __int64 v10; // r14
  PVOID Ptr; // r10
  struct _DPA *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  if ( (unsigned int)IViewSettings_IsCustomOrder(*((struct IViewSettings **)a2 + 125)) )
  {
    v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 111);
    v14 = 0LL;
    if ( (**v5)(v5, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v14) >= 0 )
    {
      v6 = (_DWORD *)*((_QWORD *)this + 1);
      v7 = v6 ? *v6 : 0;
      if ( v7 > 0 )
      {
        v4 = 1;
        CListViewHost::_SetRedraw(a2, 0);
        v8 = (_DWORD *)*((_QWORD *)this + 1);
        if ( v8 )
          LODWORD(v8) = *v8;
        if ( (int)v8 > 0 )
        {
          v9 = 0LL;
          v10 = (unsigned int)v8;
          do
          {
            Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 1), v9);
            if ( Ptr )
              (*(void (__fastcall **)(__int64, PVOID, _QWORD, _BYTE *))(*(_QWORD *)v14 + 56LL))(v14, Ptr, 0LL, v15);
            ++v9;
            --v10;
          }
          while ( v10 );
        }
        CListViewHost::_SetRedraw(a2, 1);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  }
  v12 = (struct _DPA *)*((_QWORD *)this + 1);
  if ( v12 )
  {
    g_pfn_DPA_DestroyCallback(v12, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 1) = 0LL;
  }
  return v4;
}
