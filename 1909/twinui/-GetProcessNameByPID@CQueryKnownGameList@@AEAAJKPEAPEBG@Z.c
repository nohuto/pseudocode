/*
 * XREFs of ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180038FC8
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1800361B0 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180039230 (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180039A08 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004B8E8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B1EB4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BCF38 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C4338 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@$$BY0A@$$CBGU?$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ @ 0x180185DE0 (--1-$unique_ptr@$$BY0A@$$CBGU-$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CQueryKnownGameList::GetProcessNameByPID(
        CQueryKnownGameList *this,
        DWORD a2,
        const unsigned __int16 **a3)
{
  __int64 v7; // rbx
  int ProcessImageInfoByPID; // edi
  unsigned __int64 v9; // rax
  unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // r14
  unsigned __int16 *v12; // rbx
  unsigned __int64 v13; // rax
  unsigned __int16 *v14; // rdi
  unsigned __int16 *v15; // r14
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-20h]
  unsigned int *v18; // [rsp+28h] [rbp-18h]
  unsigned int *v19; // [rsp+28h] [rbp-18h]
  _QWORD v20[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v22; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 *v23; // [rsp+88h] [rbp+48h] BYREF

  v20[1] = -2LL;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x365,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL,
      v17);
    return 2147500035LL;
  }
  v20[0] = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 760, &v22);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
    v20,
    (char *)this + 752);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v22);
  v7 = v20[0];
  if ( !v20[0] )
  {
    v22 = 260;
    v23 = 0LL;
    v12 = (unsigned __int16 *)operator new[](0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      operator delete[](0LL);
      v23 = v12;
      ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(a2, v12, (unsigned __int16 *)&v22, 0LL, 0LL, v18);
      if ( ProcessImageInfoByPID == -2147024774 )
      {
        v13 = 2LL * v22;
        if ( !is_mul_ok(v22, 2uLL) )
          v13 = -1LL;
        v14 = (unsigned __int16 *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
        v15 = v12;
        if ( v14 != v12 )
        {
          operator delete[](v12);
          v12 = v14;
          v23 = v14;
          v15 = v14;
        }
        if ( !v15 )
        {
          v16 = 904LL;
LABEL_25:
          ProcessImageInfoByPID = -2147024882;
          goto LABEL_26;
        }
        ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(a2, v12, (unsigned __int16 *)&v22, 0LL, 0LL, v19);
        v12 = v15;
      }
      if ( ProcessImageInfoByPID >= 0 )
      {
        v23 = 0LL;
        *a3 = v12;
LABEL_23:
        std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>(&v23);
        ProcessImageInfoByPID = 0;
        goto LABEL_28;
      }
      v16 = 908LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)ProcessImageInfoByPID,
        v17);
      goto LABEL_27;
    }
    v16 = 898LL;
    goto LABEL_25;
  }
  ProcessImageInfoByPID = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v20[0] + 24LL))(
                            v20[0],
                            a2,
                            0LL,
                            &v22);
  if ( ProcessImageInfoByPID >= 0 )
  {
    v9 = 2LL * v22;
    if ( !is_mul_ok(v22, 2uLL) )
      v9 = -1LL;
    v10 = (unsigned __int16 *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    v23 = v10;
    if ( !v10 )
    {
      ProcessImageInfoByPID = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x375,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL,
        v17);
LABEL_27:
      std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>(&v23);
      goto LABEL_28;
    }
    ProcessImageInfoByPID = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, unsigned int *))(*(_QWORD *)v7 + 24LL))(
                              v7,
                              a2,
                              v10,
                              &v22);
    if ( ProcessImageInfoByPID < 0 )
      goto LABEL_27;
    v23 = 0LL;
    *a3 = v11;
    goto LABEL_23;
  }
LABEL_28:
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(v20);
  return (unsigned int)ProcessImageInfoByPID;
}
